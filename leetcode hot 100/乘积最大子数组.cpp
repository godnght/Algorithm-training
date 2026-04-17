//#include<iostream>
//#include<vector>
//
//using namespace std;
//
////int maxProduct(vector<int>& nums) {
////	int res = -0x3f3f3f3f;
////	int len = nums.size();
////	for (int j = 0; j < len; j++)
////	{
////		int tmp = 1;
////		for (int i = j; i < len; i++)
////		{
////			tmp *= nums[i];
////			if (tmp == 0)
////			{
////				res = max(tmp, res);
////				tmp = 1;
////				continue;
////			}
////			else
////			{
////				res = max(tmp, res);
////			}
////		}
////	}
////	int tmp2 = 1;
////	for (int i = len-1; i >= 0; i--)
////	{
////		tmp2 *= nums[i];
////		if (tmp2 >= 0) {
////			res = max(tmp2, res);
////		}
////	}
////
////	return res;
////}
//
//int maxProduct(vector<int>& nums) {
//	vector<long> nmax(nums.begin(), nums.end()), nmin(nums.begin(), nums.end());
//	for (int i = 1; i < nums.size(); i++)
//	{
//		nmax[i] = max(nmax[i - 1] * nums[i], max((long)nums[i], nmin[i - 1] * nums[i]));
//		nmin[i] = min(nmin[i - 1] * nums[i], min((long)nums[i], nmax[i - 1] * nums[i]));
//	}
//
//	return *max_element(nmax.begin(), nmax.end());
//}
//
//int main() {
//	vector<int> nums = { 1,0,-5,2,3,-8,-9 };
//	cout << maxProduct(nums) << endl;
//}