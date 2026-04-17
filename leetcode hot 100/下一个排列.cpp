//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//void nextPermutation(vector<int>& nums) {
//	int pos = nums.size()-1;
//	while (pos >= 0)
//	{
//		for (int i = nums.size()- pos - 1; i > 0; i--)
//		{
//			if (nums[pos + i] > nums[pos])
//			{
//				swap(nums[pos + i], nums[pos]);
//				sort(nums.begin() + pos, nums.end());
//				return;
//			}
//		}
//		pos--;
//	}
//	sort(nums.begin(), nums.end());
//}