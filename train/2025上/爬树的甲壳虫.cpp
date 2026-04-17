//#include<iostream>
//#include<vector>
//
//using namespace std;
//using ll = long long;
//const int N = 100010;
//ll mod = 998244353, x[N], y[N];
//int n;
//
//int mod_pow(ll q, ll m) {
//	int res = 1;
//	q = q % mod;
//	while (m) {
//		if (m & 1) res = (res * q) % mod;
//		q = (q * q) % mod;
//		m >>= 1;
//	}
//	return res;
//}
//
//int inv(ll q) { return mod_pow(q, mod - 2); }
//
//void solve() {
//	cin >> n;
//	for (int i = 1; i <= n; i++) cin >> x[i] >> y[i];
//	ll a = x[n] * inv(y[n]) % mod, b = 1;
//	for (int i = n - 1; i > 0; i--) {
//		ll p = x[i] * inv(y[i]) % mod;
//		ll q = (y[i] - x[i]) * inv(y[i]) % mod;
//		a = (p + q * a % mod) % mod, b = (q * b % mod + 1) % mod;
//	}
//	cout << ((-b * inv(a - 1)) % mod + mod) % mod;
//}
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//	int t = 1;
//	while (t--) {
//		solve();
//	}
//	return 0;
//}