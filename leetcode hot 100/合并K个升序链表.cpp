//#include<iostream>
//#include<vector>
//#include<queue>
//
//using namespace std;
//
//struct ListNode {
//	int val;
//	ListNode* next;
//	ListNode() : val(0), next(nullptr) {}
//	ListNode(int x) : val(x), next(nullptr) {}
//	ListNode(int x, ListNode* next) : val(x), next(next) {}
//};
//
//ListNode* mergeKLists(vector<ListNode*>& lists) {
//	priority_queue<int,vector<int>,greater<int>> res;
//	ListNode* head = new ListNode(0);
//	
//	for (int i = 0; i < lists.size(); i++)
//	{
//		ListNode* pos = lists[i];
//		while (pos != nullptr)
//		{
//			res.push(pos->val);
//			pos = pos->next;
//		}
//	}
//
//	ListNode* tmp = head;
//	while (!res.empty())
//	{
//		tmp->next = new ListNode(res.top());
//		res.pop();
//		tmp = tmp->next;
//	}
//
//	return head->next;
//}