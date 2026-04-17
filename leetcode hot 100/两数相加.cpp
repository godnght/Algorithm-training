//#include<iostream>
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
////ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
////	int a = 0, b = 0;
////
////	int tmp = 1;
////	while (l1 != nullptr)
////	{
////		a += l1->val * tmp;
////		tmp *= 10;
////		l1 = l1->next;
////	}
////
////	tmp = 1;
////	while (l2 != nullptr)
////	{
////		b += l2->val * tmp;
////		tmp *= 10;
////		l2 = l2->next;
////	}
////
////	ListNode* dummy = new ListNode(0);
////	ListNode* dur = dummy;
////	int c = a + b;
////	while (c != 0)
////	{
////		dur->next=new ListNode(c % 10);
////		c /= 10;
////		dur = dur->next;
////	}
////
////	return dummy->next;
////}
//
//ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
//	int a = 0, b = 0, c = 0;
//	ListNode* dummy = new ListNode(0);
//	ListNode* cur = dummy;
//
//	while (l1 || l2)
//	{
//		if (!l1) a = 0;
//		else a = l1->val;
//		if (!l2) b = 0;
//		else b = l2->val;
//
//		cur->next = new ListNode(a + b + c);
//		c = (a + b + c) / 10;
//		cur = cur->next;
//
//		l1 = l1->next;
//		l2 = l2->next;
//	}
//
//	return dummy->next;
//}