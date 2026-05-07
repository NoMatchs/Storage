#include <iostream>
#include <vector>
#include <queue>
#include <map> 
#include <fstream>
#include <string>
using namespace std;

// 课程信息结构体
struct Course {
	string id;       // 课程号（如C01）
	int credit;      // 学分
	int in_degree;   // 入度（先修课程数）
	vector<int> next;// 后续课程的索引（邻接表）
};

// 全局变量
vector<Course> courses;          // 所有课程  结构体数组
map<string, int> id_to_index;    // 课程号→索引的映射
vector<vector<string>> semesters;// 外层对应学期，内层对应该学期的课程号列表
vector<int> semester_credits;    // 各学期的总学分
int total_semesters;             // 学期总数
int max_credit_per_semester;     // 每学期学分上限

// 初始化课程基础信息（用户输入课程号和学分）
void init_course_basic_info() {
	int course_num;
	cout << "请输入课程总数：";
	cin >> course_num;
	cin.ignore(); // 忽略换行符

	cout << "请依次输入每门课程的 课程号 学分（每行一个）：" << endl;
	for (int i = 0; i < course_num; i++) {
		string id;
		int credit;
		cin >> id >> credit;
		// 避免重复课程号
		if (id_to_index.find(id) != id_to_index.end()) {
			cout << "警告：课程号" << id << "已存在，自动跳过该重复课程！" << endl;
			i--; // 重新输入当前序号
			continue;
		}
		courses.push_back({ id, credit, 0, {} });
		id_to_index[id] = i;
	}
}

// 输入课程先修关系（用户自定义）
void init_course_prereqs() {
	int prereq_num;
	cout << "请输入先修关系的总数：";
	cin >> prereq_num;
	cin.ignore(); // 忽略换行符

	cout << "请依次输入每一组先修关系（先修课程号 后续课程号，每行一个）：" << endl;
	vector<pair<string, string>> prereqs;
	for (int i = 0; i < prereq_num; i++) {
		string pre_id, next_id;
		cin >> pre_id >> next_id;

		// 检查课程号是否存在
		if (id_to_index.find(pre_id) == id_to_index.end()) {
			cout << "警告：先修课程" << pre_id << "不存在，自动跳过该先修关系！" << endl;
			i--;
			continue;
		}
		if (id_to_index.find(next_id) == id_to_index.end()) {
			cout << "警告：后续课程" << next_id << "不存在，自动跳过该先修关系！" << endl;
			i--;
			continue;
		}

		prereqs.push_back({ pre_id, next_id });
	}

	// 构建邻接表 + 计算入度（与原逻辑一致）
	for (auto& p : prereqs) {
		int u = id_to_index[p.first];
		int v = id_to_index[p.second];
		courses[u].next.push_back(v);
		courses[v].in_degree++;
	}
}

// 整合：初始化课程信息（替代原固定数据初始化）
void init_courses() {
	init_course_basic_info(); // 输入课程基础信息
	init_course_prereqs();    // 输入先修关系
}

// 拓扑排序，返回符合先修关系的课程索引序列（原逻辑不变）
vector<int> topological_sort() {
	vector<int> topo_order;
	queue<int> q;
	vector<int> in_degree_copy; // 复制入度（避免修改原数据）

	// 初始化入度副本 + 入度为0的节点入队
	for (auto& c : courses) {
		in_degree_copy.push_back(c.in_degree);
		if (c.in_degree == 0) {
			q.push(&c - &courses[0]); // 课程索引
		}
	}

	// 处理队列
	while (!q.empty()) {
		int u = q.front();
		q.pop();
		topo_order.push_back(u);

		// 遍历后续课程，入度-1
		for (int v : courses[u].next) {
			in_degree_copy[v]--;
			if (in_degree_copy[v] == 0) {
				q.push(v);
			}
		}
	}

	// 检查是否有环（拓扑序列长度不足则无解）
	if (topo_order.size() != courses.size()) {
		return {}; // 空序列表示有环，无解
	}
	return topo_order;
}

// 策略1：学分均匀分配（原逻辑不变）
void arrange_uniform(const vector<int>& topo_order) {
	semesters.assign(total_semesters, vector<string>());
	semester_credits.assign(total_semesters, 0);

	for (int idx : topo_order) {
		Course& c = courses[idx];
		// 找到当前学分最少的学期，尝试加入
		int min_credit = max_credit_per_semester + 1;
		int target_sem = -1;
		for (int i = 0; i < total_semesters; i++) {
			if (semester_credits[i] + c.credit <= max_credit_per_semester
				&& semester_credits[i] < min_credit) {
				min_credit = semester_credits[i];
				target_sem = i;
			}
		}
		// 若无法加入任何学期，说明无解
		if (target_sem == -1) {
			semesters.clear();
			return;
		}
		// 加入目标学期
		semesters[target_sem].push_back(c.id);
		semester_credits[target_sem] += c.credit;
	}
}

// 策略2：课程集中在前学期（原逻辑不变）
void arrange_concentrate(const vector<int>& topo_order) {
	semesters.assign(total_semesters, vector<string>());
	semester_credits.assign(total_semesters, 0);

	for (int idx : topo_order) {
		Course& c = courses[idx];
		// 从第1学期开始，找第一个能容纳的学期
		int target_sem = -1;
		for (int i = 0; i < total_semesters; i++) {
			if (semester_credits[i] + c.credit <= max_credit_per_semester) {
				target_sem = i;
				break;
			}
		}
		// 若无法加入任何学期，说明无解
		if (target_sem == -1) {
			semesters.clear();
			return;
		}
		// 加入目标学期
		semesters[target_sem].push_back(c.id);
		semester_credits[target_sem] += c.credit;
	}
}

// 输出结果到文件（原逻辑不变）
void output_result(const string& filename) {
	ofstream fout(filename);
	if (!fout.is_open()) {
		cout << "无法打开输出文件！" << endl;
		return;
	}

	fout << "教学计划（学期数：" << total_semesters
		<< "，每学期学分上限：" << max_credit_per_semester << "）" << endl;
	fout << "----------------------------------------" << endl;
	for (int i = 0; i < total_semesters; i++) {
		fout << "第" << (i + 1) << "学期：" << endl;
		fout << "  课程：";
		for (string& id : semesters[i]) {
			fout << id << " ";
		}
		fout << endl;
		fout << "  总学分：" << semester_credits[i] << endl;
		fout << "----------------------------------------" << endl;
	}
	fout.close();
	cout << "教学计划已输出到 " << filename << endl;
}

int main() {
	// 1. 初始化参数（可保留自定义，也可改为用户输入）
	cout << "请输入学期总数：";
	cin >> total_semesters;
	cout << "请输入每学期学分上限：";
	cin >> max_credit_per_semester;

	init_courses(); // 调用修改后的初始化函数（用户输入数据）

	// 2. 拓扑排序（原逻辑不变）
	vector<int> topo_order = topological_sort();
	if (topo_order.empty()) {
		cout << "错误：课程先修关系存在环，无法编排教学计划！" << endl;
		return 1;
	}

	// 3. 选择编排策略（原逻辑不变）
	int choice;
	cout << "\n请选择编排策略：" << endl;
	cout << "1. 各学期学分尽量均匀" << endl;
	cout << "2. 课程集中在前学期" << endl;
	cout << "输入选择（1/2）：";
	cin >> choice;

	// 4. 执行编排（原逻辑不变）
	bool success = true;
	if (choice == 1) {
		arrange_uniform(topo_order);
	}
	else if (choice == 2) {
		arrange_concentrate(topo_order);
	}
	else {
		cout << "输入错误！" << endl;
		return 1;
	}

	// 5. 检查是否成功（原逻辑不变）
	if (semesters.empty()) {
		cout << "无法编排：学分上限或学期数不足！" << endl;
		return 1;
	}

	// 6. 输出结果
	output_result("教学计划.txt");

	return 0;
}