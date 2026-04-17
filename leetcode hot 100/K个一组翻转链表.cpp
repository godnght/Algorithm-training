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
//ListNode* isK(ListNode* head, int k) {
//	int pos = 0;
//
//	while (head && pos < k)
//	{
//		head = head->next;
//		pos++;
//	}
//
//	if (pos == k) return head;
//	else return nullptr;
//}
//
//ListNode* reverseKGroup(ListNode* head, int k) {
//    if (!head || k <= 1) return head;
//
//    ListNode* dummy = new ListNode(0);
//    dummy->next = head;
//    ListNode* pre = dummy;
//
//    // 当后面还有满足 k 个的节点时，继续翻转
//    while (isK(pre, k) != nullptr) {
//
//        // cur 永远指向这组的第一个节点（翻转后它会变成最后一个）
//        ListNode* cur = pre->next;
//
//        // 翻转 K 个节点，只需要执行 k - 1 次“拔出并头插”的动作
//        for (int i = 1; i < k; i++) {
//            ListNode* nxt = cur->next; // nxt 就是我们要拔下来的那个节点
//
//            // 核心三步走（拔下来，插到 pre 后面）
//            cur->next = nxt->next; // 1. cur 连上后面的大部队，防止断链
//            nxt->next = pre->next; // 2. nxt 的后面接上原本 pre 后面的那串
//            pre->next = nxt;       // 3. pre 直接连上 nxt
//        }
//
//        pre = cur;
//    }
//
//    return dummy->next;
//}