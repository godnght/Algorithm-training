//#include<iostream>
//#include<vector>
//#include<stack>
//#include<string>
//
//using namespace std;
//
////vector<string> generateParenthesis(int n) {
////	vector<vector<string>> s(9);
////	stack<char> st;
////	s[1].push_back("()");
////
////	for (int i = 2; i <= n; i++)
////	{
////		for (int j = 0; j < s[i - 1].size(); j++)
////		{
////			int ne = 0;
////			while (ne < s[i - 1][j].size())
////			{
////				int tmp = 0;
////				for (int k = ne; k < s[i - 1][j].size(); k++)
////				{
////					if (s[i - 1][j][k] == '(') st.push('(');
////					else
////					{
////						st.pop();
////						if (st.empty())
////						{
////							string t;
////							t = s[i-1][j].substr(0,ne)+'(' + s[i - 1][j].substr(ne, k - ne + 1) + ')' + s[i - 1][j].substr(k + 1, s[i - 1].size() - k);
////							s[i].push_back(t);
////							if (tmp == 0) tmp = k + 1;
////						}
////					}
////				}
////				ne = tmp;
////			}
////			s[i].push_back(s[i - 1][j] + "()");
////		}
////	}
////
////	return s[n];
////}
//
//vector<string> res;
//void DFS(string cur, int l, int r, int n){
//	if (cur.size() == 2 * n)
//	{
//		res.push_back(cur);
//		return;
//	}
//
//	if (l < n)
//	{
//		DFS(cur + '(', l+1, r, n);
//	}
//
//	if (r < l)
//	{
//		DFS(cur + ')', l, r + 1, n);
//	}
//
//
//}
//
//vector<string> generateParenthesis(int n) {
//	DFS("", 0, 0, n);
//	return res;
//}
//
//int main()
//{
//	generateParenthesis(3);
//}