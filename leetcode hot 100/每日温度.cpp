//#include<iostream>
//#include<vector>
//#include<stack>
//
//using namespace std;
//
//vector<int> dailyTemperatures(vector<int>& temperatures) {
//	stack<pair<int,int>> st;
//	vector<int> res(temperatures.size(),0);
//
//	int pos = 0;
//	for (int i = 0; i < temperatures.size(); i++)
//	{
//		while (st.size())
//		{
//			if (temperatures[i] > st.top().second)
//			{
//				res[st.top().first] = i - st.top().first;
//				st.pop();
//			}
//			else break;
//		}
//		st.push({ i,temperatures[i] });
//	}
//
//	return res;
//}