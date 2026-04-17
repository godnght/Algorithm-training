//#include<iostream>
//#include<vector>
//#include<string>
//
//using namespace std;
//
//bool wordBreak(string s, vector<string>& wordDict) {
//	bool st[310]{};
//	st[0] = true;
//	for (int i = 1; i <= s.size(); i++)
//	{
//		string ss = s.substr(0, i);
//		for (auto it : wordDict)
//		{
//			if (ss.size() >= it.size())
//			{
//				string tmp = ss.substr(ss.size() - it.size(),it.size());
//				if (!tmp.compare(it) && st[ss.size()-it.size()])
//				{
//					st[i] = true;
//					break;
//				}
//			}
//		}
//	}
//	return st[s.size()];
//}
//
//int main() {
//	string s = "leetcode";
//	vector<string> wordDict = { "leet", "code" };
//	cout << wordBreak(s, wordDict) << endl;
//}