//#include<iostream>
//#include<algorithm>
//
//using namespace std;
//const int N = 200010;
//int n, m;
//int p[N];
//struct Edge
//{
//	int a, b, w;
//	
//	bool operator< (const Edge& W)const {
//		return w < W.w;
//	}
//}edge[N];
//
//int find(int x) {
//	if (p[x] != x) p[x] = find(p[x]);
//	return p[x];
//}

//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(0), cout.tie(0);
//	cin >> n >> m;
//
//	for (int i = 0; i < m; i++) {
//		cin >> edge[i].a >> edge[i].b >> edge[i].w;
//	}
//	
//	sort(edge, edge + m);
//	for (int i = 1; i <= n; i++) p[i] = i;
//
//	int res = 0, cnt = 0;
//	for (int i = 0; i < m; i++) {
//
//		int a = find(edge[i].a), b = find(edge[i].b);
//		
//		if (a != b) {
//			p[a] = b;
//			res += edge[i].w;
//			cnt++;
//		}
//	}
//
//	if (cnt < n - 1) cout << "impossible" << endl;
//	else cout << res << endl;
//}