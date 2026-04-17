//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//vector<int> dp;
//
//int coinChange(vector<int>& coins, int amount) {
//	if (amount == 0) return 0;
//	if (amount < 0) return -1;
//	
//	if (dp.empty()) dp.resize(amount + 1, -2);
//
//	if (dp[amount] != -2) return dp[amount];
//
//	int res = 0x3f3f3f3f;
//	for (auto it : coins)
//	{
//		int sub = coinChange(coins, amount - it);
//		if (sub != -1)
//		{
//			res = min(res, sub + 1);
//		}
//	}
//
//	if (res != 0x3f3f3f3f) dp[amount] = res;
//	else dp[amount] = -1;
//	return dp[amount];
//}
//
//class Solution {
//public:
//	int coinChange(vector<int>& coins, int amount) {
//		// 初始化为一个不可达的大值 amount + 1
//		vector<int> dp(amount + 1, amount + 1);
//		dp[0] = 0;
//
//		for (int i = 1; i <= amount; i++) {
//			for (int coin : coins) {
//				if (i >= coin) {
//					dp[i] = min(dp[i], dp[i - coin] + 1);
//				}
//			}
//		}
//
//		return dp[amount] > amount ? -1 : dp[amount];
//	}
//};
//
//int main() {
//	vector<int> coins = { 186,419,83,408 };
//	cout << coinChange(coins,6249) << endl;
//}