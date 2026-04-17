//#include<iostream>
//
//using namespace std;
//
//int gcd(int a, int b) {
//	return b ? gcd(b, a % b) : a;
//}
//
//int main() {
//	int n;
//	cin >> n;
//	for (int i = 0; i < n; i++) {
//		int a, b, c, d, k;
//		cin >> a >> b >> c >> d >> k;
//
//		int count = 0;
//		for (int j = a; j <= b; j++) {
//			for (int m = c; m <= d; m++) {
//				if (gcd(j, m) == k) count++;
//			}
//		}
//		cout << count << endl;
//	}
//}
//
