//#include<iostream>
//#include<string>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//typedef long long ll;
//ll a[18];
//
//
//void mult() {
//	ll tmp = 1;
//	for (int i = 1; i <= 17; i++) {
//		tmp *= i;
//		a[i] = tmp;
//	}
//}
//
//int main() {
//	string s1 = "aejcldbhpiogfqnkr";
//	string s2 = "ncfjboqiealhkrpgd";
//
//	mult();
//	ll i = 2;
//	ll tmp1=0, tmp2=0;
//	for (int i = 16; i >= 0; i--) {
//		ll count1 = 0, count2 = 0;
//		for (int j = 16; j > i; j--) {
//			if (s1[i] > s1[j]) count1++;
//			if (s2[i] > s2[j]) count2++;
//		}
//		tmp1 += count1 * a[16 - i];
//		tmp2 += count2 * a[16 - i];
//	}
//	cout << min(tmp2-tmp1,a[17]-tmp2+tmp1) << endl;
//}