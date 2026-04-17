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
//ListNode* swapPairs(ListNode* head) {
//	if (!head || !head->next) return head;
//	ListNode* dummy = new ListNode(0);
//	dummy->next = head;
//	ListNode* pre = dummy;
//
//	while (pre->next && pre->next->next)
//	{
		//ListNode* tmp1 = pre->next;
		//ListNode* tmp2 = pre->next->next;

		//pre->next = tmp2;
		//tmp1->next = tmp2->next;
		//tmp2->next = tmp1;
//
//		pre = tmp1;
//	}
//
//	return dummy->next;
//}