//#include<iostream>
//#include<queue>
//
//using namespace std;
//
//class MedianFinder {
//public:
//    priority_queue<int, vector<int>, less<int>> max_queue;
//    priority_queue<int, vector<int>, greater<int>> min_queue;
//    int len = 0;
//    int pos = 0;
//
//    MedianFinder() {
//
//    }
//
//    void addNum(int num) {
//        max_queue.push(num);
//        min_queue.push(num);
//        len++;
//    }
//
//    double findMedian() {
//        int len = max_queue.size();
//        if (len % 2)
//        {
//            while (max_queue.top() != min_queue.top())
//            {
//                max_queue.pop();
//                min_queue.pop();
//            }
//            return max_queue.top();
//        }
//        else
//        {
//            double a, b;
//            while (pos<len/2)
//            {
//                a = max_queue.top(), b = min_queue.top();
//                max_queue.pop();
//                min_queue.pop();
//                pos++;
//            }
//            return (double)(a + b) / 2;
//        }
//    }
//};