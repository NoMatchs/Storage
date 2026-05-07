//#include <iostream>
//#include <vector>
//#include <iomanip>
//#include <unordered_set>
//using namespace std;
//
////void preOrder(TreeNode* root)
////{
////	if (root == nullptr)
////	{
////		return;
////	}
////	if (root->val == 7)
////	{
////		res.push_back(root);
////	}
////	preOrder((root->left);
////	preOrder(root->right);
////}
//
////void preOrder(Tree* root)
////{
////	if (root == nullprt || root->val == 3)
////	{
////		return;
////	}
////	path.push_back(root);
////	if (root->val == 7)
////	{
////		res.push_back(path;)
////	}
////	preOrder(root->left);
////	preOrder(root->right);
////
////	path.pop_back();
////}
///* 回溯算法：全排列 I */
//void backtrackI(vector<int>& state, const vector<int>& choices, vector<bool>& selected, vector<vector<int>>& res)
//{
//	if (state.size() == choices.size())
//	{
//		res.push_back(state);
//		return;
//	}
//	for (int i = 0; i < choices.size(); i++)
//	{
//		int choice = choices[i];
//
//		if (!selected[i])
//		{
//			selected[i] = true;
//			state.push_back(choice);
//
//			backtrackI(state, choices, selected, res);
//
//			selected[i] = false;
//			state.pop_back();
//		}
//	}
//}
//
///* 全排列 I */
//vector<vector<int>> permutationsI(vector<int>& nums)
//{
//	vector<int> state;
//	vector<bool> selected(nums.size(), false);
//	vector<vector<int>> res;
//	backtrackI(state, nums, selected, res);
//	return res;
//}
//
///* 回溯算法：全排列 II */
///* 全排列 II */
//
//void backtrackII(vector<int>& state, const vector<int>& choices, vector<bool>& selected, vector<vector<int>>& res)
//{
//	if (state.size() == choices.size())
//	{
//		res.push_back(state);
//		return;
//	}
//
//	unordered_set<int> duplicated;
//	for (int i = 0; i < choices.size(); i++)
//	{
//		int choice = choices[i];
//
//		if (!selected[i] && duplicated.find(choice) == duplicated.end())
//		{
//			duplicated.emplace(choice);
//			selected[i] = true;
//			state.push_back(choice);
//			backtrackII(state, choices, selected, res);
//
//			selected[i] = false;
//			state.pop_back();
//		}
//	}
//}
//
//vector<vector<int>> permutationsII(vector<int> nums)
//{
//	vector<int> state;
//	vector<bool> selected(nums.size(), false);
//	vector<vector<int>> res;
//	backtrackII(state, nums, selected, res);
//	return res;
//}
//
//
//int main()
//{
//	vector<int> nums = { 1,2,3 };
//	vector<vector<int>> res = permutationsII(nums);
//	/*for (const auto& row : res)
//	{
//		for (const auto& elem : row)
//		{
//			cout << elem << " ";
//		}
//		cout << endl;
//	}*/
//
//	for (const auto& row : res)
//	{
//		for (const auto& elem : row)
//		{
//			cout << elem << " ";
//		}
//		cout << endl;
//	}
//
//	/*for (const auto& row : res)
//	{
//		cout << "[";
//		for (int j = 0; j < row.size(); j++)
//		{
//			cout << setw(4) << row[j];
//			if (j != row.size() - 1);
//			{
//				cout << ",";
//			}
//		}
//		cout << "]" << endl;
//	}*/
//
//	return 0;
