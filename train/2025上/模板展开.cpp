//#include<iostream>
//#include<string>
//#include<unordered_map>
//#include<vector>
//#define int long long
//using namespace std;
//const int N = 1010;
//int n;
//unordered_map < string, pair<vector<string>, int >> res;
//
//int order3(string& st) {
//	int temp = 0;
//	for (int i = 0; i < res[st].first.size(); i++) {
//		temp += order3(res[st].first[i]);
//	}
//	return res[st].second + temp;
//}
//
//void order1() {
//	string val;
//	string st;
//	cin >> val;
//	int tem = 0;
//	while (cin >> st) {
//		if (st[0] == '$') {
//			st.erase(0, 1);
//			if(res[st].first.size()==0) tem += res[st].second;
//			else tem += order3(st);
//		}
//		else {
//			tem += st.size();
//		}
//		if (cin.peek() == '\n') {
//			break;
//		}
//	}
//	res[val].second = tem;
//}
//
//void order2() {
//	string val;
//	string st;
//	cin >> val;
//	int tmp = 0;
//	vector<string> tme;
//	while (cin >> st) {
//		if (st[0] == '$') {
//			st.erase(0, 1);
//			tme.push_back(st);
//		}
//		else {
//			tmp += st.size();
//		}
//		if (cin.peek() == '\n') {
//			break;
//		}
//	}
//	res[val].first = tme;
//	res[val].second = tmp;
//}
//
//
//signed main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(NULL), cout.tie(NULL);
//	cin >> n;
//	for (int i = 0; i < n; i++) {
//		int order;
//		cin >> order;
//		if (order == 1) {
//			order1();
//		}
//		else if (order == 2) {
//			order2();
//		}
//		else {
//			string val;
//			cin >> val;
//			cout << order3(val)%1000000007 << endl;
//		}
//	}
//}