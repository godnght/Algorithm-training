//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<algorithm>
//
//using namespace std;
//
//vector<int> partitionLabels(string s) {
//	vector<pair<int, int>> hash(26,{-1,-1});
//
//	for (int i = 0; i < s.size(); i++)
//	{
//		int index = s[i] - 'a';
//		if (hash[index].first == -1) hash[index].first = i;
//		hash[s[i]-'a'].second = i;
//	}
//
//	sort(hash.begin(), hash.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
//		return a.first < b.first;
//		});
//	int l = -1, r = -1;
//	vector<int> res;
//	for (const auto& range : hash)
//	{
//		if (range.first == -1) continue;
//		if (l == -1) l = range.first;
//		if (r == -1) r = range.second;
//
//		if (range.first <= r) r = max(r, range.second);
//		else
//		{
//			res.push_back(r-l+1);
//			l = range.first;
//			r = range.second;
//		}
//	}
//	res.push_back(r-l+1);
//
//	return res;
//}
//
//int main(){
//	string s = "ababcbacadefegdehijhklij";
//	vector<int> res = partitionLabels(s);
//	for (auto it : res)
//	{
//		cout << it << endl;
//	}
//}