//#include<iostream>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//const int N = 510;
//int n, m;
//int g[N][N], dist[N];
//bool st[N]{};
//
//void prim() {
//	memset(dist, 0x3f, sizeof dist);
//
//	int res = 0;
//	for (int i = 0; i < n; i++) {
//		int t = -1;
//
//		for (int j = 1; j <= n; j++) {
//			if (!st[j] && (t == -1 || dist[t] > dist[j]))
//				t = j;
//		}
//
//		if (i && dist[t] == 0x3f3f3f3f) {
//			cout << "impossible" << endl;
//			return;
//		}
//		if (i) res += dist[t];
//		st[t] = true;
//		
//		for (int j = 1; j <= n; j++) {
//			dist[j] = min(dist[j], g[t][j]);
//		}
//	}
//	cout << res << endl;
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(0), cout.tie(0);
//	cin >> n >> m;
//
//	memset(g, 0x3f, sizeof g);
//	for (int i = 0; i < m; i++) {
//		int a, b, w;
//		cin >> a >> b >> w;
//		g[a][b] = g[b][a] = min(g[a][b], w);
//	}
//	prim();
//}