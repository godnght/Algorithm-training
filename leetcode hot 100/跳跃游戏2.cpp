//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int jump(vector<int>& nums) {
//	vector<int> dp(10010,0x3f3f3f3f);
//
//	dp[0] = 0;
//	for (int j=0;j<nums.size();j++)
//	{
//		for (int i = 1; i <= nums[j]; i++)
//		{
//			if (j + i < nums.size()) dp[j + i] = min(dp[j + i], dp[j] + 1);
//		}
//	}
//	
//	return dp[nums.size() - 1];
//}
//
//int main() {
//	vector<int> nums = { 2,3,1,1,4 };
//	cout << jump(nums) << endl;
//}