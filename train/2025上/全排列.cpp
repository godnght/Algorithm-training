//#include<iostream>
//using namespace std;
//
//const int N = 10;
//int p[N];
//int n;
//bool st[N];
//
//void dfs(int u) {
//	if (u == n) {
//		for (int i = 0; i < u; i++) printf("%d ", p[i]);
//		puts("");
//		return;
//	}
//
//	for (int i = 1; i <= n; i++) {
//		if (!st[i]) {
//			p[u] = i;
//			st[i] = true;
//			dfs(u + 1);
//			st[i] = false;
//		}
//	}
//}
//
//int main() {
//	cin >> n;
//	dfs(0);
//}