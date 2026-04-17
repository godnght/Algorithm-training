//#include<iostream>
//#include<vector>
//
//using ll = long long;
//using namespace std;
//int main() {
//	int res = 0;
//	for (ll i = 11; i < 1e8; i++) {
//		vector<ll> a;
//		ll tmp = i;
//		while (tmp >= 1) {
//			a.push_back(tmp % 10);
//			tmp /= 10;
//		}
//		ll len = a.size(), l = 0, r = 0;
//		if (len % 2 == 0) {
//			for (ll j = 0; j < len/2; j++) {
//				l += a[j];
//			}
//			for (ll j = len/2; j < len; j++) {
//				r += a[j];
//			}
//			if (l == r) res++;
//		}
//	}
//	cout << res;
//}