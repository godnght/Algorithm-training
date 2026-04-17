//#include<iostream>
//
//using namespace std;
//const int N = 10010;
//int res[N];
//
//int main() {
//	int n, m, a[101];
//	res[0] = 0;
//	cin >> n >> m;
//	for (int i = 1; i <= m; i++) cin >> a[i];
//	for (int i = 0; i < n; i++) {
//		for (int j = 1; j <= m; j++) {
//			if (i + j <= n) res[i + j] = max(res[i + j], res[i] + a[j]);
//		}
//	}
//
//	cout << res[n] << endl;
//}