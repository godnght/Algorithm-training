//#include<iostream>
//#include<unordered_map>
//#include<math.h>
//
//using namespace std;
//const int mod = 1e9 + 7;
//
//int main() {
//	int n;
//	cin >> n;
//
//	unordered_map<int, int> primes;
//	for (int i = 0; i < n; i++) 
//	{
//		int a;
//		cin >> a;
//		
//		int m = sqrt(a);
//		for (int j = 2; j <= m; j++) 
//		{
//			while (a % j == 0) 
//			{
//				primes[j]++;
//				a /= j;
//			}
//		}
//
//		if (a > 1) primes[a]++;
//	}
//	long long res = 1;
//	for (auto prime : primes) res = res * (prime.second + 1) % mod;
//	cout << res << endl;
//}