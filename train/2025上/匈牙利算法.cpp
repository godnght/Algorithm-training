//#include<iostream>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//const int N = 1010, M = 100010;
//int n1, n2, m, idx;
//int e[M], ne[M], h[N], match[N];
//bool st[N];
//
//void add(int a, int b) {
//	e[idx] = b, ne[idx] = h[a], h[a] = idx++;
//}
//
//bool find(int x) {
//
//	for (int i = h[x]; i != -1; i = ne[i]) {
//		int j = e[i];
//		if (st[j]) continue;
//		st[j] = true;
//		if (!match[j] || find(match[j])) {
//			match[j] = x;
//			return true;
//		}
//	}
//	return false;
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(0), cout.tie(0);
//	cin >> n1 >> n2 >> m;
//	memset(h, -1, sizeof h);
//
//	for (int i = 0; i < m; i++) {
//		int a, b;
//		cin >> a >> b;
//		add(a, b);
//	}
//
//	int res = 0;
//	for (int i = 1; i <= n1; i++) {
//		memset(st, false, sizeof st);
//		if (find(i)) res++;
//	}
//
//	cout << res << endl;
//}