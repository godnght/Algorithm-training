//#include<iostream>
//#include<vector>
//#include<queue>
//
//using namespace std;
//
//class Node {
//public:
//    int val;
//    Node* next;
//    Node* random;
//
//    Node(int _val) {
//        val = _val;
//        next = NULL;
//        random = NULL;
//    }
//};
//
//Node* copyRandomList(Node* head) {
//    if (!head) return nullptr;
//    Node* cur1 = head;
//
//    Node* newhead = new Node(cur1->val);
//    Node* cur2 = newhead;
//    cur1 = cur1->next;
//    while (cur1)
//    {
//        Node* node1 = new Node(cur1->val);
//        cur2->next = node1;
//        cur2 = cur2->next;
//        cur1 = cur1->next;
//    }
//
//    cur1 = head;
//    cur2 = newhead;
//    while (cur2)
//    {
//        Node* node1 = cur1->random;
//        if (!node1) cur2->random == nullptr;
//
//        Node* cur3 = head;
//        Node* cur4 = newhead;
//        while (cur3)
//        {
//            if (cur3 == node1)
//            {
//                cur2->random = cur4;
//            }
//            cur3 = cur3->next;
//            cur4 = cur4->next;
//        }
//        cur1 = cur1->next;
//        cur2 = cur2->next;
//    }
//
//    return newhead;
//}
