//#include<iostream>
//
//using namespace std;
//typedef long long int ll;
//
//int main() {
//	int b, c, l, r;
//	cin >> b >> c >> l >> r;
//
//	ll res = 0;
//	if (l % 2 != 0) l++;
//	for (int i = l; i <= r; i += 2) {
//		res += i * i + b * i + c;
//	}
//
//	cout << res * 2 << endl;
//}