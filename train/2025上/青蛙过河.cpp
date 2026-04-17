//#include<iostream>
//
//using namespace std;
//const int N = 100010;
//long long x;
//int n, h[N], sum[N];
//
//bool jump(int k) {
//	for (int i = 1; i < n - k + 1; i++) {
//		if (sum[i + k - 1] - sum[i - 1] < 2 * x) return false;
//	}
//	return true;
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//
//	cin >> n >> x;
//	sum[0] = 0;
//	for (int i = 1; i < n; i++) {
//		cin >> h[i];
//		sum[i] = h[i] + sum[i - 1];
//	}
//
//	int l = 1, r = n;
//	while(l < r) {
//		if (jump((l + r) >> 1)) r = (l + r) >> 1;
//		else l = ((l + r) >> 1) + 1;
//	}
//	cout << l;
//}