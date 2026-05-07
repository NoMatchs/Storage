////前序遍历
//class Solution {
//	void Pre_order(TreeNode* T, vector<int>& ans)
//	{
//		if (T == NULL)
//		{
//			return;
//		}
//		ans.push_back(T->val);
//		Pre_order(T->left, ans);
//		Pre_order(T->right, ans);
//	}
//public:
//	vector<int> preorderTraversal(TreeNode* root) {
//		vector<int> ans;
//		Pre_order(root, ans);
//		return ans;
//	}
//};
//
////中序遍历
//class Solution {
//	void In_order(TreeNode* T, vector<int>& ans)
//	{
//		if (T == NULL)
//		{
//			return;
//		}
//		In_order(T->left, ans);
//		ans.push_back(T->val);
//		In_order(T->right, ans);
//	}
//public:
//	vector<int> preorderTraversal(TreeNode* root) {
//		vector<int> ans;
//		In_order(root, ans);
//		return ans;
//	}
//};
//
////后序遍历
//class Solution {
//	void Post_order(TreeNode* T, vector<int>& ans)
//	{
//		if (T == NULL)
//		{
//			return;
//		}
//		Post_order(T->left, ans);
//		Post_order(T->right, ans);
//		ans.push_back(T->val);
//	}
//public:
//	vector<int> preorderTraversal(TreeNode* root) {
//		vector<int> ans;
//		Post_order(root, ans);
//		return ans;
//	}
//};