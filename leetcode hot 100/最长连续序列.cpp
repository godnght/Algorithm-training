//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//int longestConsecutive(vector<int>& nums) {
//	sort(nums.begin(), nums.end());
//	
//	int res = 0, len = nums.size();
//	int temp = 1;
//	for (int i = 1; i < len; i++)
//	{
//		if (nums[i] - nums[i - 1] == 1)
//		{
//			temp++;
//		}
//		else if (nums[i] - nums[i - 1] == 0)
//		{
//			continue;
//		}
//		else
//		{
//			res = max(temp, res);
//			temp = 1;
//		}
//	}
//
//	res = max(temp, res);
//	return res;
//}
//
//int main() {
//	vector<int> nums = { 0,3,7,2,5,8,4,6,0,1 };
//	int res = longestConsecutive(nums);
//	cout << res << endl;
//}