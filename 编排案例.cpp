//#include <iostream>
//#include <vector>
//#include <queue>
//#include <map> 
//#include <fstream>
//#include <string>
//using namespace std;
//// 课程信息结构体
//struct Course {
//    string id;       // 课程号（如C01）
//    int credit;      // 学分
//    int in_degree;   // 入度（先修课程数）
//    vector<int> next;// 后续课程的索引（邻接表）
//};
//
//// 全局变量
//vector<Course> courses;          // 所有课程  结构体数组
//map<string, int> id_to_index;    // 课程号→索引的映射
//vector<vector<string>> semesters;// 外层对应学期，内层对应该学期的课程号列表
//vector<int> semester_credits;    // 各学期的总学分
//int total_semesters;             // 学期总数
//int max_credit_per_semester;     // 每学期学分上限
//
//
//// 初始化课程信息（题目测试数据）
//void init_courses() {
//    // 课程号：C01~C12，学分顺序：2,3,4,3,2,3,4,4,7,5,2,3
//    string ids[] = { "C01", "C02", "C03", "C04", "C05", "C06",
//                    "C07", "C08", "C09", "C10", "C11", "C12" };
//    int credits[] = { 2,3,4,3,2,3,4,4,7,5,2,3 };
//
//    // 初始化课程
//    for (int i = 0; i < 12; i++) {
//        courses.push_back({ ids[i], credits[i], 0, {} });//课程 学分 入度 
//        id_to_index[ids[i]] = i;
//    }
//
//    // 先修关系（根据题目中的图）
//    // 格式：{先修课程号, 后续课程号}
//    vector<pair<string, string>> prereqs = {
//        {"C01","C04"},{"C01","C02"},{"C01","C12"},{"C01","C03"},
//        {"C02","C03"},
//        {"C04","C05"},
//        {"C03","C05"},{"C03","C07"},{"C03","C08"},
//        {"C09","C12"},{"C09","C10"},{"C09","C11"},
//        {"C10","C12"},
//        {"C11","C06"},
//        {"C06","C08"}
//    };
//
//    // 构建邻接表 + 计算入度
//    for (auto& p : prereqs) {
//        int u = id_to_index[p.first];
//        int v = id_to_index[p.second];
//        courses[u].next.push_back(v);
//        courses[v].in_degree++;
//    }
//}
//
//
//// 拓扑排序，返回符合先修关系的课程索引序列
//vector<int> topological_sort() {
//    vector<int> topo_order;
//    queue<int> q;
//    vector<int> in_degree_copy; // 复制入度（避免修改原数据）
//
//    // 初始化入度副本 + 入度为0的节点入队
//    for (auto& c : courses) {
//        in_degree_copy.push_back(c.in_degree);
//        if (c.in_degree == 0) {
//            q.push(&c - &courses[0]); // 课程索引
//        }
//    }
//
//    // 处理队列
//    while (!q.empty()) {
//        int u = q.front();
//        q.pop();
//        topo_order.push_back(u);
//
//        // 遍历后续课程，入度-1
//        for (int v : courses[u].next) {
//            in_degree_copy[v]--;
//            if (in_degree_copy[v] == 0) {
//                q.push(v);
//            }
//        }
//    }
//
//    // 检查是否有环（拓扑序列长度不足则无解）
//    if (topo_order.size() != courses.size()) {
//        return {}; // 空序列表示有环，无解
//    }
//    return topo_order;
//}
//
//
//// 策略1：学分均匀分配
//void arrange_uniform(const vector<int>& topo_order) {
//    semesters.assign(total_semesters, vector<string>());
//    semester_credits.assign(total_semesters, 0);
//
//    for (int idx : topo_order) {
//        Course& c = courses[idx];
//        // 找到当前学分最少的学期，尝试加入
//        int min_credit = max_credit_per_semester + 1;
//        int target_sem = -1;
//        for (int i = 0; i < total_semesters; i++) {
//            if (semester_credits[i] + c.credit <= max_credit_per_semester
//                && semester_credits[i] < min_credit) {
//                min_credit = semester_credits[i];
//                target_sem = i;
//            }
//        }
//        // 若无法加入任何学期，说明无解
//        if (target_sem == -1) {
//            semesters.clear();
//            return;
//        }
//        // 加入目标学期
//        semesters[target_sem].push_back(c.id);
//        semester_credits[target_sem] += c.credit;
//    }
//}
//
//
//// 策略2：课程集中在前学期
//void arrange_concentrate(const vector<int>& topo_order) {
//    semesters.assign(total_semesters, vector<string>());
//    semester_credits.assign(total_semesters, 0);
//
//    for (int idx : topo_order) {
//        Course& c = courses[idx];
//        // 从第1学期开始，找第一个能容纳的学期
//        int target_sem = -1;
//        for (int i = 0; i < total_semesters; i++) {
//            if (semester_credits[i] + c.credit <= max_credit_per_semester) {
//                target_sem = i;
//                break;
//            }
//        }
//        // 若无法加入任何学期，说明无解
//        if (target_sem == -1) {
//            semesters.clear();
//            return;
//        }
//        // 加入目标学期
//        semesters[target_sem].push_back(c.id);
//        semester_credits[target_sem] += c.credit;
//    }
//}
//
//
//// 输出结果到文件
//void output_result(const string& filename) {
//    ofstream fout(filename);
//    if (!fout.is_open()) {
//        cout << "无法打开输出文件！" << endl;
//        return;
//    }
//
//    fout << "教学计划（学期数：" << total_semesters
//        << "，每学期学分上限：" << max_credit_per_semester << "）" << endl;
//    fout << "----------------------------------------" << endl;
//    for (int i = 0; i < total_semesters; i++) {
//        fout << "第" << (i + 1) << "学期：" << endl;
//        fout << "  课程：";
//        for (string& id : semesters[i]) {
//            fout << id << " ";
//        }
//        fout << endl;
//        fout << "  总学分：" << semester_credits[i] << endl;
//        fout << "----------------------------------------" << endl;
//    }
//    fout.close();
//    cout << "教学计划已输出到 " << filename << endl;
//}
//
//int main() {
//    // 1. 初始化参数（题目测试数据）
//    total_semesters = 6;
//    max_credit_per_semester = 10;
//    init_courses();
//
//    // 2. 拓扑排序
//    vector<int> topo_order = topological_sort();
//    if (topo_order.empty()) {
//        cout << "错误：课程先修关系存在环，无法编排教学计划！" << endl;
//        return 1;
//    }
//
//    // 3. 选择编排策略
//    int choice;
//    cout << "请选择编排策略：" << endl;
//    cout << "1. 各学期学分尽量均匀" << endl;
//    cout << "2. 课程集中在前学期" << endl;
//    cout << "输入选择（1/2）：";
//    cin >> choice;
//
//    // 4. 执行编排
//    bool success = true;
//    if (choice == 1) {
//        arrange_uniform(topo_order);
//    }
//    else if (choice == 2) {
//        arrange_concentrate(topo_order);
//    }
//    else {
//        cout << "输入错误！" << endl;
//        return 1;
//    }
//
//    // 5. 检查是否成功
//    if (semesters.empty()) {
//        cout << "无法编排：学分上限或学期数不足！" << endl;
//        return 1;
//    }
//
//    // 6. 输出结果
//    output_result("教学计划.txt");
//
//    return 0;
//}
