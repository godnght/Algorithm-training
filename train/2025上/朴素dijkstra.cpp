//#include<iostream>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//const int N = 510;
//int g[N][N], dist[N];
//int n, m;
//bool st[N]{};
//
//int dijkstra() {
//	memset(dist, 0x3f, sizeof dist);
//	dist[1] = 0;
//
//	for (int i = 0; i < n - 1; i++) {
//
//		int t = -1;
//		for (int j = 1; j <= n; j++) {
//			if ((t == -1 || dist[t] > dist[j]) && !st[j]) {
//				t = j;
//			}
//		}
//
//		for (int j = 1; j <= n; j++) {
//			dist[j] = min(dist[j], dist[t] + g[t][j]);
//		}
//
//		st[t] = true;
//	}
//	if (dist[n] == 0x3f3f3f3f) return -1;
//	else return dist[n];
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(NULL), cout.tie(NULL);
//	cin >> n >> m;
//
//	memset(g, 0x3f, sizeof g);
//	for (int i = 0; i < m; i++) {
//		int x, y, z;
//		cin >> x >> y >> z;
//		g[x][y] = min(g[x][y], z);
//	}
//
//	cout << dijkstra() << endl;
//}