////子序列不一定连续！！！！！
//#include<iostream>
//#include<unordered_map>
//
//using namespace std;
//const int N = 100010;
//int nums[N];
//
//int find(int l, int r, int t) {
//	while (l < r) {
//		int mid = (l + r) / 2;
//		if (nums[mid] >= t) r = mid;
//		else l = mid + 1;
//	}
//	return l;
//}
//
//int main() {
//	ios_base::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//	int n, k;
//	cin >> n >> k;
//	int res = 0;
//	for (int i = 1; i <= n; i++) {
//		cin >> nums[i];
//	}
//
//	unordered_map<int,pair<int,int>> map;
//	int m = 0;
//	int tmp = 1;
//	for (int i = 2; i <= n; i++) {
//		if (nums[i] < nums[i-1]) {
//			map[m++] = { tmp,i - 1 };
//			res = max(res, i - 1 - tmp + 1);
//			tmp = i;
//		}
//	}
//	map[m++] = { tmp,n };
//	if (m == 1) {
//		cout << n;
//		return 0;
//	}
//
//	int pos = 0;
//	while (pos < m - 1) {
//		for (int i = pos + 1; i < m; i++) {
//			if (map[i].first - map[pos].second - 1 > k) {
//				break;
//			}
//			else if (nums[map[i].second] >= nums[map[pos].second]) {
//				if (find(map[i].first, map[i].second+1, nums[map[pos].second]) - map[pos].second - 1 <= k) res = max(res, map[i].second - map[pos].first + 1);
//			}
//		}
//		pos++;
//	}
//	res = min(n, res);
//	cout << res;
//	return 0;
//}
//
///*
//5 1
//1 4 2 8 5
//
//5 0
//1 4 2 8 5
//
//2 1
//1 2
//*/