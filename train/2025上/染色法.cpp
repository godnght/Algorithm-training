//#include<iostream>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//const int N = 100010, M = 200010;
//int n, m, idx;
//int e[M], ne[M], h[N], color[N];
//
//void add(int a, int b) {
//	e[idx] = b, ne[idx] = h[a], h[a] = idx++;
//}
//
//bool dfs(int a, int c) {
//	color[a] = c;
//
//	for (int i = h[a]; i != -1; i = ne[i]) {
//		int j = e[i];
//		if (!color[j]) {
//			if (!dfs(j, 3 - c)) return false;
//		}
//		else if (color[j] == color[a]) return false;
//	}
//
//	return true;
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(0), cout.tie(0);
//	cin >> n >> m;
//
//	memset(h, -1, sizeof h);
//	memset(color, 0, sizeof color);
//	for (int i = 0; i < m; i++) {
//		int a, b;
//		cin >> a >> b;
//		add(a, b), add(b, a);
//	}
//
//	bool flag = true;
//	for (int i = 1; i <= n; i++) {
//		if (!color[i]) {
//			if (!dfs(i, 1)) {
//				flag = false;
//				break;
//			}
//		}
//	}
//	if (flag) cout << "Yes" << endl;
//	else cout << "No" << endl;
//}