//#include<iostream>
//#include<vector>
//#include<unordered_map>
//
//const int N = 100010;
//int dp[N], n, m, x;
//
//using namespace std;
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//	cin >> n >> m >> x;
//
//	unordered_map<int, int> last;
//	for (int i = 1; i <= n; i++) {
//		int a;
//		cin >> a;
//		last[a] = i;
//		dp[i] = max(dp[i - 1], last[a^x]);
//	}
//
//	for (int i = 0; i < m; i++) {
//		int l, r;
//		cin >> l >> r;
//		cout << (dp[r] >= l ? "yes" : "no") << endl;
//	}
//}

/*
4 4 1
1 2 3 4
1 4
1 2
2 3
3 3

8 4 1
1 2 3 4 2 4 4 3
1 4
1 2
2 3
3 5

4 4 0
1 2 3 4
1 4
1 2
2 3
3 3
*/