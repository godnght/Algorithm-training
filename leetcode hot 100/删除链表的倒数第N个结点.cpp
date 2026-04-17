//#include<iostream>
//#include<vector>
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
//ListNode* removeNthFromEnd(ListNode* head, int n) {
//	vector<ListNode*> res;
//	ListNode* tmp = head;
//
//	int len = 0;
//	while (tmp != nullptr)
//	{
//		len++;
//		res.push_back(tmp);
//		tmp = tmp->next;
//	}
//
//	if (len - n - 1 < 0) return head->next;
//	if (len - n + 1 < len) res[len - n - 1]->next = res[len - n + 1];
//	else res[len - n - 1]->next = nullptr;
//	return head;
//}
