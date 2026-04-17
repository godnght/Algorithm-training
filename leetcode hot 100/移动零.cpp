//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void moveZeroes(vector<int>& nums) {
//	int len = nums.size();
//	if (!len) return;
//
//	int i = 0;
//	int temp = 0;
//	while (i<len-temp)
//	{
//		if (!nums[i])
//		{
//			nums.erase(nums.begin() + i);
//			nums.push_back(0);
//			temp++;
//		}
//		else
//		{
//			i++;
//		}
//	}
//}