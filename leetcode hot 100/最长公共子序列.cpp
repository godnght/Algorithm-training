//#include<iostream>
//#include<string>
//#include<vector>
//
//using namespace std;
//
//int longestCommonSubsequence(string text1, string text2) {
//	vector<vector<int>> dp(2510, vector<int>(2510, 0));
//
//	for (int i = 1; i <= text1.size(); i++)
//	{
//		for (int j = 1; j <= text2.size(); j++)
//		{
//			if (text2[j-1] == text1[i-1])
//			{
//				dp[i][j] = dp[i - 1][j - 1] + 1;
//			}
//			else
//			{
//				dp[i][j] = max(dp[i][j - 1], dp[i - 1][j]);
//			}
//		}
//	}
//
//	return dp[text1.size()][text2.size()];
//}