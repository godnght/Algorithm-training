//#include<iostream>
//#include<cstring>
//#include<algorithm>
//#include<queue>
//
//using namespace std;
//const int N = 150010;
//int h[N], ne[N], e[N], dist[N], w[N], cnt[N];
//int n, m, idx;
//bool st[N]{};
//
//void add(int a, int b, int c) {
//	e[idx] = b, w[idx] = c, ne[idx] = h[a], h[a] = idx++;
//}
//
//void spfa() {
//	queue <int> q;
//	for (int i = 0; i <= n; i++) {
//		q.push(i);
//		st[i] = true;
//	}
//	while (q.size()) {
//		auto t = q.front();
//		q.pop();
//
//		st[t] = false;
//
//		for (int i = h[t]; i != -1; i = ne[i]) {
//			int j = e[i];
//			if (dist[j] > dist[t] + w[i]) {
//				dist[j] = dist[t] + w[i];
//				cnt[j] = cnt[t] + 1;
//
//				if (cnt[j] > n) {
//					cout << "Yes" << endl;
//					return;
//				}
//				if (!st[j]) {
//					q.push(j);
//					st[j] = true;
//				}
//			}
//		}
//	}
//
//	cout << "No" << endl;
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(NULL), cout.tie(NULL);
//	cin >> n >> m;
//
//	memset(h, -1, sizeof h);
//	for (int i = 0; i < m; i++) {
//		int x, y, z;
//		cin >> x >> y >> z;
//		add(x, y, z);
//	}
//
//	spfa();
//}