//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//int lengthOfLIS(vector<int>& nums) {
//	vector<int> dp(2510);
//	if (!nums.size()) return 0;
//
//	dp[1] = nums[0];
//	int len = 1;
//	for (int i = 1; i < nums.size(); ++i)
//	{
//		if (nums[i] > dp[len])
//		{
//			dp[++len] = nums[i];
//		}
//		else
//		{
//			int index = lower_bound(dp.begin() + 1, dp.begin() + len + 1, nums[i]) - dp.begin();
//			dp[index] = nums[i];
//		}
//	}
//	return len;
//}