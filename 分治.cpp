//#include <iostream>
//#include <vector>
//using namespace std;
//
//int dfs(vector<int>& nums, int target, int i, int j)
//{
//	if (i > j)
//	{
//		return -1;
//	}
//	int m = (i + j) >> 1;
//	if (nums[m] < target)
//	{
//		return dfs(nums, target, m + 1, j);
//	}
//	else if (nums[m] > target)
//	{
//		return dfs(nums, target, i, m - 1);
//	}
//	else
//	{
//		return m;
//	}
//}
//
//int binarySearch(vector<int>& nums, int target)
//{
//	int n = nums.size();
//
//	return dfs(nums, target, 0, n - 1);
//}
//
//int main()
//{
//	vector<int> v = { 0,3,12,21,124,12,4 };
//
//	int res = binarySearch(v, 21);
//
//	cout << res << endl;
//	return 0;
//}#include <iostream>
//#include <vector>
//using namespace std;
//
//int dfs(vector<int>& nums, int target, int i, int j)
//{
//	if (i > j)
//	{
//		return -1;
//	}
//	int m = (i + j) >> 1;
//	if (nums[m] < target)
//	{
//		return dfs(nums, target, m + 1, j);
//	}
//	else if (nums[m] > target)
//	{
//		return dfs(nums, target, i, m - 1);
//	}
//	else
//	{
//		return m;
//	}
//}
//
//int binarySearch(vector<int>& nums, int target)
//{
//	int n = nums.size();
//
//	return dfs(nums, target, 0, n - 1);
//}
//
//int main()
//{
//	vector<int> v = { 0,3,12,21,124,12,4 };
//
//	int res = binarySearch(v, 21);
//
//	cout << res << endl;
//	return 0;
//}