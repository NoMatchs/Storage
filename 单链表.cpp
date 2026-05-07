//#include <iostream>
//#include <vector>
//using namespace std;
//
//class ListNode
//{
//public:
//	int val;
//	ListNode* next;
//	ListNode(int x) :val(x), next(NULL) {};
//};
//
//ListNode* createLinkedList(vector<int> arr)
//{
//	if (arr.empty())
//	{
//		return nullptr;
//	}
//	ListNode* head = new ListNode(arr[0]);
//	ListNode* cur = head;
//	for (int i = 1; i < arr.size(); i++)
//	{
//		cur->next = new ListNode(arr[i]);
//		cur = cur->next;
//	}
//	return head;
//}
//
//
//
//
//int main()
//{
//	ListNode* head = createLinkedList({ 1,2,3,4,5,6 });
//
//
//
//	for (ListNode* p = head; p != nullptr; p = p->next)
//	{
//		cout << p->val << endl;
//	}
//
//	return 0;
//}