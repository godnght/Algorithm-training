//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//bool canPartition(vector<int>& nums) {
//	int sum = 0;
//	for (auto it : nums)
//	{
//		sum += it;
//	}
//
//	if (sum % 2 != 0) return false;
//	
//	vector<int> dp(sum + 1, 0);
//	int target = sum / 2;
//
//	for (int i = 0; i < nums.size(); i++)
//	{
//		for (int j = target; j >= nums[i]; j--)
//		{
//			dp[j] = max(dp[j], dp[j - nums[i]]+nums[i]);
//		}
//		if (dp[target] == target) return true;
//	}
//	return false;
//}
