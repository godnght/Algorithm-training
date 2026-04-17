//#include<iostream>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//const int N = 100010;
//int h[N], e[N * 2], ne[N * 2], d[N], q[N];
//int idx = 0;
//int n, m;
//
//void add(int a, int b) {
//	e[idx] = b;
//	ne[idx] = h[a];
//	h[a] = idx++;
//}
//
//bool topsort() {
//	int hh = 0, tt = -1;
//	for (int i = 1; i <= n; i++) {
//		if (!d[i]) q[++tt] = i;
//	}
//
//	while (hh <= tt) {
//		int j = h[q[hh++]];
//		for (int i = j; i != -1; i = ne[i]) {
//			if (--d[e[i]]==0) q[++tt] = e[i];
//		}
//	}
//
//	return tt == n - 1;
//}
//
//int main() {
//	cin >> n >> m;
//	memset(h, -1, sizeof(h));
//	for (int i = 0; i < m; i++) {
//		int x, y;
//		cin >> x >> y;
//		add(x, y);
//		d[y]++;
//	}
//	if (topsort()) {
//		for (int i = 0; i < n; i++) {
//			cout << q[i] << " ";
//		}
//	}
//	else {
//		cout << -1;
//	}
//}