//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//vector<vector<string>> res;
//vector<string> path;
//
//vector<vector<string>> partition(string s) {
//	if (s.size() <= 0)
//	{
//		res.push_back(path);
//		return res;
//	}
//	for (int i=1; i<=s.size(); i++)
//	{
//		string sub = s.substr(0,i);
//		string rsub = sub;
//		reverse(rsub.begin(), rsub.end());
//		if (!sub.compare(rsub))
//		{
//			path.push_back(sub);
//			partition(s.substr(i, s.size()-i-1));
//			path.pop_back();
//		}
//	}
//
//	return res;
//}
//
//int main() {
//	string s = "iiiiiiiiiiiii";
//	vector<vector<string>>  ress = partition(s);
//	for (auto it : ress)
//	{
//		for (auto out : it)
//		{
//			cout << out << endl;
//		}
//	}
//}