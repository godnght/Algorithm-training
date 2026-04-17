//#include<iostream>
//#include<cstring>
//
//using namespace std;
//const int N = 100010;
//int h[N], e[N*2], ne[N*2];
//int ans = N, idx = 0;
//int n;
//bool st[N]{};
//
//void add(int a, int b) {
//	e[idx] = b;
//	ne[idx] = h[a];
//	h[a] = idx++;
//}

//int DFS(int u) {
//	st[u] = true;
//
//	int sum = 0, size = 0;
//	for (int i = h[u]; i != -1; i = ne[i]) {
//		int j = e[i];
//		if (st[j]) continue;
//
//		int t = DFS(j);
//		size = max(t, size);
//		sum += t;
//	}
//
//	int res = max(size, n - sum - 1);
//	ans = min(res, ans);
//
//	return sum + 1;
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(NULL); cout.tie(NULL);
//	cin >> n;
//	memset(h, -1, sizeof(h));
//
//	for (int i = 0; i < n - 1; i++) {
//		int a, b;
//		cin >> a >> b;
//		add(a, b);
//		add(b, a);
//	}
//	DFS(1);
//	cout << ans << endl;
//}