//#include<iostream>
//
//struct ListNode {
//	int val;
//	ListNode* next;
//	ListNode() : val(0), next(nullptr) {}
//	ListNode(int x) : val(x), next(nullptr) {}
//	ListNode(int x, ListNode* next) : val(x), next(next) {}
//};
//
//ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
//	ListNode* res = new ListNode(0);
//	ListNode* head = res;
//	while (list1 || list2)
//	{
//		if (list1 && list2)
//		{
//			if (list1->val <= list2->val) res->next = list1, list1 = list1->next;
//			else res->next = list2, list2 = list2->next;
//		}
//		else
//		{
//			if(list1) res->next = list1, list1 = list1->next;
//			else if(list2) res->next = list2, list2 = list2->next;
//		}
//		res = res->next;
//	}
//
//	return head->next;
//}