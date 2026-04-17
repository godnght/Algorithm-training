//#include<iostream>
//#include<math.h>
//#include<algorithm>
//#include<vector>
//
//using namespace std;
//
//void get_divisors(int x) {
//	int m = sqrt(x);
//	vector<int> res;
//	for (int i = 1; i <= m; i++) {
//		if (x % i == 0) {
//			res.push_back(i);
//			if (x / i != m) res.push_back(x / i);
//		}
//	}
//
//	sort(res.begin(), res.end());
//	for (auto t : res) {
//		cout << t << " ";
//	}
//	cout << endl;
//}
//
//int main() {
//	int n;
//	cin >> n;
//	for (int i = 0; i < n; i++) {
//		int a;
//		cin >> a;
//		get_divisors(a);
//	}
//}