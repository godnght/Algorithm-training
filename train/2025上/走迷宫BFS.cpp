//#include<iostream>
//
//using namespace std;
//const int N = 10010;
//int n, m;
//int g[N][N], d[N][N];
//pair<int,int> q[N];
//
//void BFS() {
//	d[1][1] = 0;
//	q[0] = { 1,1 };
//	int tt = 0, hh = 0;
//
//	while (hh <= tt) {
//		auto t = q[hh++];
//
//		int dx[4] = { 0,1,0,-1 }, dy[4] = { 1,0,-1,0 };
//		for (int i = 0; i < 4; i++) {
//			int x = t.first + dx[i], y = t.second + dy[i];
//			if (x <= n && y <= m && x > 0 && y > 0 && g[x][y] == 0 && d[x][y] == -1) {
//				d[x][y] = d[t.first][t.second] + 1;
//				q[++tt] = { x,y };
//			}
//		}
//	}
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(NULL); cout.tie(NULL);
//	cin >> n >> m;
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= m; j++) {
//			cin >> g[i][j];
//			d[i][j] = -1;
//		}
//	}
//	BFS();
//	cout << d[n][m] << endl;
//}