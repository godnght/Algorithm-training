//#include<iostream>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//const int N = 10010;
//int dist[N], backup[N];
//int n, m, k;
//struct Edge
//{
//	int a, b, w;
//}g[N];
//
//void bellman_ford() {
//	memset(dist, 0x3f, sizeof dist);
//	dist[1] = 0;
//
//	for (int i = 0; i < k; i++) {
//		memcpy(backup, dist, sizeof dist);
//		for (int j = 0; j < m; j++) {
//			dist[g[j].b] = min(dist[g[j].b], backup[g[j].a] + g[j].w);
//		}
//	}
//	if (dist[n] >= 0x3f3f3f3f / 2) cout << "impossible" << endl;
//	else  cout << dist[n] << endl;
//}
//
//int main() {
//	cin >> n >> m >> k;
//	for (int i = 0; i < m; i++) {
//		cin >> g[i].a >> g[i].b >> g[i].w;
//	}
//	bellman_ford();
//}