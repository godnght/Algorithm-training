//#include<iostream>
//#include<vector>
//#include<cmath>
//
//using namespace std;
//
//int numSquares(int n) {
//	vector<int> dp(n+1,INT_MAX);
//	
//	for (int i = 1; i*i <= n; i++)
//	{
//		dp[i*i] = 1;
//	}
//
//	for (int i = 2; i < n; i++)
//	{
//		if (dp[i] != 1)
//		{
//			for (int j = 1; j*j < i; j++)
//			{
//				dp[i] = min(dp[j] + dp[i - j], dp[i]);
//			}
//		}
//	}
//
//	return dp[n];
//}