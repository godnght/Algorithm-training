//#include<iostream>
//#include<string>
//#include<vector>
//#include<stack>
//#include<algorithm>
//
//using namespace std;
//
//int longestValidParentheses(string s) {
//	if (!s.size()||s.size()==1) return 0;
//
//	vector<pair<int, int>> res;
//	stack<pair<int, char>> st;
//	for (int i = 0; i < s.size(); i++)
//	{
//		if (s[i] == '(')
//		{
//			st.push({ i,'(' });
//		}
//		else if(!st.empty())
//		{
//			res.push_back({ st.top().first,i });
//			st.pop();
//		}
//	}
//
//	sort(res.begin(), res.end(), [](const auto a, const auto b) {
//		return a.first < b.first;
//		});
//
//	int len = 0;
//	int l = -2, r = -2;
//	for (int i = 0; i < res.size();i++)
//	{
//		if (res[i].first > r+1)
//		{
//			l = res[i].first;
//			r = res[i].second;
//		}
//		else 
//		{
//			r = max(res[i].second, r);
//		}
//		len = max(len, r - l + 1);
//	}
//
//	return len;
//}
//
//int main() {
//	string s = "(()";
//	cout << longestValidParentheses(s) << endl;
//}