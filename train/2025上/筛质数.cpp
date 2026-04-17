//#include<iostream>
//
//using namespace std;
//const int N = 1000010;
//int n;
//bool st[N]{};
//
//int main() {
//	cin >> n;
//	int res = 0;
//	for (int i = 2; i <= n; i++) {
//		if (st[i]) continue;
//		st[i] = true;
//		res++;
//		for (int j = 2; i * j <= n; j++) {
//			st[i * j] = true;
//		}
//	}
//	cout << res << endl;
//}