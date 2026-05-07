//#include <iostream>
//using namespace std;
//#include <vector>
//
//vector<int> spiralOrder(vector<vector<int>>& matrix)
//{
//	vector<int> result;
//	if (matrix.empty() || matrix[0].empty())
//	{
//		return result;
//	}
//	int top = 0;
//	int bottom = matrix.size() - 1;
//	int left = 0;
//	int right = matrix[0].size() - 1;
//
//	while (top <= bottom && left <= right)
//	{
//		for (int i = left; i <= right; i++)
//		{
//			result.push_back((matrix[top][i]));
//		}
//		top++;
//
//		for (int i = top; i <= bottom; i++)
//		{
//			result.push_back((matrix[i][right]));
//		}
//		right--;
//
//		for (int i = right; i >= left; i--)
//		{
//			result.push_back(matrix[bottom][i]);
//		}
//		bottom--;
//
//		for (int i = bottom; i >= top; i--)
//		{
//			result.push_back(matrix[i][left]);
//		}
//		left++;
//	}
//	return result;
//}
//
//int main()
//{
//	vector<vector<int>> matrix1 = { {1,2,3},{4,5,6},{7,8,9} };
//	vector<vector<int>> matrix2 = { {1,2,3},{8,9,4},{7,6,5} };
//
//	vector<int> res1 = spiralOrder(matrix1);
//	vector<int> res2 = spiralOrder(matrix2);
//
//	for (int num : res1)
//	{
//		cout << num << " ";
//	}
//	cout << endl;
//
//	for (int num : res2)
//	{
//		cout << num << " ";
//	}
//	cout << endl;
//}