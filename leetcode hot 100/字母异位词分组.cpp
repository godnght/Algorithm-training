//#include <iostream>
//#include <vector>
//#include <string>
//#include <unordered_map>
//
//using namespace std;
//
//vector<vector<string>> groupAnagrams(vector<string>& strs) {
//	int sstr = strs.size();
//	bool st[10010]{};
//	vector<unordered_map<char, int>> hash(sstr);
//
//	for (int i = 0; i < sstr; i++)
//	{
//		int len = strs[i].size();
//		for (int j = 0; j < len; j++) 
//		{
//			hash[i][strs[i][j]]++;
//		}
//	}
//
//	vector<vector<string>> res;
//	for (int i = 0; i < sstr; i++)
//	{
//		if (st[i]) continue;
//		vector<string> temp;
//		temp.push_back(strs[i]);
//		for (int j = i + 1; j < sstr; j++)
//		{
//			if (!st[j]&&strs[i].size()==strs[j].size())
//			{
//				bool flag = true;
//				for (char word = 'a'; word <= 'z'; ++word)
//				{
//					if (hash[i][word] != hash[j][word])
//					{
//						flag = false;
//						break;
//					}
//				}
//				if (flag)
//				{
//					temp.push_back(strs[j]);
//					st[j] = true;
//				}
//			}
//		}
//		res.push_back(temp);
//	}
//
//	return res;
//}
//
//int main() {
//	ios_base::sync_with_stdio(0);
//	cin.tie(0), cout.tie(0);
//
//	vector<string> strs = { "eat", "tea", "tan", "ate", "nat", "bat" };
//	groupAnagrams(strs);
//}