//#include<iostream>
//
//using namespace std;
//
//struct ListNode {
//    int val;
//    ListNode* next;
//    ListNode(int x) : val(x), next(NULL) {}
//};
//
//ListNode* detectCycle(ListNode* head) {
//    ListNode* high = head;
//    ListNode* low = head;
//
//    while (1)
//    {
//
//        if (high != nullptr && high->next != nullptr)
//        {
//            high = high->next->next;
//        }
//        else
//        {
//            high = nullptr;
//            return nullptr;
//        }
//        low = low->next;
//
//        if (high == low)
//        {
//            break;
//        }
//    }
//
//    ListNode* res = head;
//    while (1)
//    {
//        if (res == low) return res;
//        res = res->next;
//        low = low->next;
//    }
//    return res;
//}
//
//int main() {
//    ListNode* head = new ListNode(1);
//    ListNode* second = new ListNode(2);
//    head->next = second;
//    int res = detectCycle(head)->val;
//    cout << res << endl;
//}