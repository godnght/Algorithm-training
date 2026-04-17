//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<math.h>
//
//using namespace std;
//const int N = 100010;
//int n, idx = -1;
//int res[N], cnt[N];
//
//void divide(int x) {
//	memset(res, 0, sizeof res);
//	memset(cnt, 0, sizeof res);
//	idx = -1;
//	int m = sqrt(x);
//	for (int i = 2; i <= m; i++) {
//		if (x % i == 0) {
//			idx++;
//			res[idx] = i;
//		}
//		while (x % i == 0) {
//			cnt[idx]++;
//			x /= i;
//		}
//	}
//	if (x!=1) {
//		res[++idx] = x;
//		cnt[idx]++;
//	}
//	for (int i = 0; i <= idx; i++) {
//		cout << res[i] << " " << cnt[i] << endl;
//	}
//}
//
//int main() {
//	cin >> n;
//	for (int i = 0; i < n; i++) {
//		int x;
//		cin >> x;
//		divide(x);
//		cout << endl;
//	}
//}