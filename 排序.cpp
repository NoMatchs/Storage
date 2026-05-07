////#include <iostream>																																																																									e <iostream>`
////#include <vector>
////using namespace std;
////
////void selectionSort(vector<int>& nums)
////{
////	int n = nums.size();
////
////															for (int i = 0; i < n; i++)				
////	{
////		int k = i;
////		for (int j = i + 1; j < n; j++)
////		{
////			if (nums[j] < nums[k])
////			{
////				k = j;
////			}
////		}
////		swap(nums[i], nums[k]);
////	}
////}
////
////void bubbleSort(vector<int>& nums)
////{
////	int n = nums.size();
////	for (int i = n - 1; i > 0; i--)
////	{
////		bool flag = false; //great
////		for (int j = 0; j < i; j++)
////		{
////			if (nums[j] > nums[j + 1])
////			{
////				swap(nums[j], nums[j + 1]);
////				flag = true;
////			}
////		}
////		if (flag == false)
////		{
////			break;
////		}
////	}
////}
////
////void insertSort(vector<int>& nums)
////{
////	for (int i = 1; i < nums.size(); i++)
////	{
////		int base = nums[i], j = i - 1;
////		while (j >= 0 && nums[j] > base)
////		{
////			nums[j + 1] = nums[j];
////			j--;
////		}
////		nums[j + 1] = base;
////	}
////}
////
////int partition(vector<int>& nums, int left, int right)
////{
////	int i = left, j = right;
////	while (i < j)
////	{
////		while (i < j && nums[j] >= nums[left])
////		{
////			j--;
////		}
////		while (i < j && nums[i] <= nums[left])
////		{
////			i++;
////		}
////		swap(nums[i], nums[j]);
////	}
////	swap(nums[i], nums[left]);
////	return i;
////}
////
////void quickSort(vector<int>& nums, int left, int right)
////{
////	if (left >= right)
////	{
////		return;
////	}
////	int pivot = partition(nums, left, right);
////	quickSort(nums, left, pivot - 1);
////	quickSort(nums, pivot + 1, right);
////}
////
////int main()
////{
////	vector<int> arr = { 1,114,4312,441,5 };
////	//selectionSort(arr);
////	//bubbleSort(arr);
////	//insertSort(arr);
////	quickSort(arr,0,arr.size() - 1);
////	for (int val : arr)
////	{
////		cout << val << " ";
////	}
////	cout << endl;
////	return 0;
////}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7 };
//	for (auto c : arr)
//	{
//		cout << c << endl;
//	}
//	return 0;
//}