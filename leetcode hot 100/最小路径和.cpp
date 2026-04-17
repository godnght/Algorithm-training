//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int minPathSum(vector<vector<int>>& grid) {
//	vector<vector<int>> dp(210, vector<int>(210, 0));
//
//	dp[0][0] = grid[0][0];
//	for (int i = 0; i < grid.size(); i++)
//	{
//		for (int j = 0; j < grid[0].size(); j++)
//		{
//			if (i - 1 < 0) dp[i][j] = dp[i][j - 1] + grid[i][j];
//			else if (j - 1 < 0) dp[i][j] = dp[i - 1][j] + grid[i][j];
//			else if(i>=1&&j>=1)
//			{
//				dp[i][j] = min(dp[i - 1][j], dp[i][j - 1]) + grid[i][j];
//			}
//		}
//	}
//
//	return dp[grid.size() - 1][grid[0].size() - 1];
//}