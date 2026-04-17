//#include<iostream>
//#include<string>
//#include<unordered_map>
//
//using namespace std;
//
//bool isempty(const unordered_map<char,int>& umap){
//	for (auto& kv : umap)
//	{
//		if (kv.second>0) return false;
//	}
//	return true;
//}
//
//string minWindow(string s, string t) {
//	unordered_map<char, int> umap;
//	
//	for (auto it : t)
//	{
//		umap[it]++;
//	}
//
//	vector<int> hash;
//	for (int i = 0; i < s.size(); i++)
//	{
//		if(umap[s[i]]) hash.push_back(i);
//	}
//
//	int pos = -1;
//	int res = INT_MAX;
//	pair<int, int> sstr = { -1,-1 };
//	for (int i = 0; i < hash.size(); i++)
//	{
//		int tmp = hash[i];
//		if (pos==-1) pos = i;
//		umap[s[tmp]]--;
//		if (isempty(umap))
//		{
//			if (hash[i] - hash[pos] <= res)
//			{
//				sstr = { hash[pos],hash[i]};
//				res = hash[i] - hash[pos];
//			}
//			umap[s[hash[pos]]]++;
//			pos++;
//		}
//		while (isempty(umap))
//		{
//			if (hash[i] - hash[pos] <= res)
//			{
//				sstr = { hash[pos],hash[i] };
//				res = hash[i] - hash[pos];
//			}
//			umap[s[hash[pos]]]++;
//			pos++;
//		}
//	}
//
//	if (sstr.first == -1) return "";
//	else return s.substr(sstr.first, sstr.second - sstr.first + 1);
//}
//
//int main() {
//	string s = "cabwefgewcwaefgcf";
//	string t = "cae";
//	cout << minWindow(s, t) << endl;
//}