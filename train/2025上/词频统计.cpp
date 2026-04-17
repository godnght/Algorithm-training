//#include<iostream>
//#include<vector>
//
//using namespace std;
//const int N = 110;
//int res[N*N][2];
//
//int main() {
//	int n, m;
//	cin >> n >> m;
//	for (int i = 0; i < n; i++) {
//		int t;
//		cin >> t;
//		bool flag[N]{};
//		for (int j = 0; j < t; j++) {
//			int idx;
//			cin >> idx;
//			res[idx-1][0]++;
//			if (!flag[idx-1]) {
//				res[idx-1][1]++;
//				flag[idx-1] = true;
//			}
//		}
//	}
//	for (int i = 0; i < m; i++) {
//		cout << res[i][1] << " " << res[i][0] << endl;
//	}
//}