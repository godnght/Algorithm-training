//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int firstMissingPositive(vector<int>& nums) {
//	int len = nums.size();
//	nums.resize(len + 1);
//	
//	for (int i = 0; i < len; i++)
//	{
//		while (nums[i] > 0 && nums[i] <= len && nums[nums[i]]!=nums[i] && nums[i] != i)
//		{
//			int tmp = nums[i];
//			nums[i] = nums[tmp];
//			nums[tmp] = tmp;
//		}
//	}
//	for (int i = 1; i <= len; i++)
//	{
//		if (nums[i] != i)
//		{
//			return i;
//		}
//	}
//	return len+1;
//}
