//#include<iostream>
//#include<vector>
//#include<stack>
//
//using namespace std;
//
//int largestRectangleArea(vector<int>& heights) {
//	stack<pair<int, int>> s;
//	vector<int> res(100010, 1);
//	s.push({ 0,heights[0] });
//	for (int i=1;i<heights.size();i++)
//	{
//		if (s.top().second <= heights[i]) s.push({ i,heights[i] });
//		else
//		{
//			int tmp = 0;
//			stack<pair<int, int>> t = s;
//			while (!t.empty())
//			{
//				if (t.top().second > heights[i])
//				{
//					s.pop();
//					res[i] += res[t.top().first];
//				}
//				res[t.top().first] += tmp;
//				tmp++;
//				t.pop();
//			}
//			s.push({ i,heights[i] });
//		}
//	}
//
//	int tmp = 0;
//	while (!s.empty())
//	{
//		res[s.top().first] += tmp;
//		tmp++;
//		s.pop();
//	}
//
//	int m = 0;
//	for (int i = 0; i < heights.size(); i++) 
//	{
//		m = max(m, heights[i] * res[i]);
//	}
//	return m;
//}
//
//int main() {
//	vector<int> h = { 3,6,5,7,4,8,1,0 };
//	cout << largestRectangleArea(h) << endl;
//}

//int largestRectangleArea(vector<int>& heights) {
//    int n = heights.size();
//    stack<int> s; // 只存下标即可，通过 heights[s.top()] 找高度
//    int maxArea = 0;
//
//    // 技巧：在原数组前后加个 0（哨兵），可以简化边界处理，不用单独写 while(!s.empty())
//    vector<int> h;
//    h.push_back(0);
//    for (int x : heights) h.push_back(x);
//    h.push_back(0);
//
//    for (int i = 0; i < h.size(); i++) {
//        // 只要当前高度比栈顶高度矮，就说明栈顶高度的矩形无法再向右延伸了
//        while (!s.empty() && h[s.top()] > h[i]) {
//            int curHeight = h[s.top()]; // 确定高度
//            s.pop();
//
//            // 此时新的栈顶就是该高度的左边界（不含）
//            // i 是该高度的右边界（不含）
//            int width = i - s.top() - 1;
//            maxArea = max(maxArea, curHeight * width);
//        }
//        s.push(i);
//    }
//
//    return maxArea;
//}