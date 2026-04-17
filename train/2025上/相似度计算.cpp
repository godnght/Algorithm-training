//#include<iostream>
//#include<string>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//vector<string> resa, resb;
//
//void Union_Intersection(vector<string>& a, vector<string>& b) {
//	resb = a;
//	for (auto x : b) {
//		if (find(resb.begin(), resb.end(), x) == resb.end()) {
//			resb.push_back(x);
//		}
//		else {
//			resa.push_back(x);
//		}
//	}
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(NULL); cout.tie(NULL);
//	int n, m;
//	cin >> n >> m;
//	vector<string> a,b;
//
//	for (int i = 0; i < n; i++) {
//		string t;
//		cin >> t;
//		for (int i = 0; i < t.size(); i++) t[i] = tolower(t[i]);
//		if (find(a.begin(), a.end(), t) == a.end()) {
//			a.push_back(t);
//		}
//	}
//	for (int i = 0; i < m; i++) {
//		string t;
//		cin >> t;
//		for (int i = 0; i < t.size(); i++) t[i] = tolower(t[i]);
//		if (find(b.begin(), b.end(), t) == b.end()) {
//			b.push_back(t);
//		}
//	}
//
//	Union_Intersection(a, b);
//	cout << resa.size() << endl << resb.size() << endl;
//}