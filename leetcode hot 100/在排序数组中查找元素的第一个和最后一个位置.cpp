//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//vector<int> searchRange(vector<int>& nums, int target) {
//	int l = 0, r = nums.size() - 1;
//	vector<int> res = { r,l };
//	int first = -1, last = -1;
//	while (l <= r)
//	{
//		int mid = (l + r) >> 1;
//		if (target == nums[mid])
//		{
//			first = mid;
//			r = mid - 1;
//		}
//		else if (target > nums[mid])
//		{
//			l = mid + 1;
//		}
//		else if (target < nums[mid])
//		{
//			r = mid - 1;
//		}
//	}
//
//	l = 0, r = nums.size() - 1;
//	while (l <= r)
//	{
//		int mid = (l + r) >> 1;
//		if (target == nums[mid])
//		{
//			last = mid;
//			l = mid + 1;
//		}
//		else if (target > nums[mid])
//		{
//			l = mid + 1;
//		}
//		else if (target < nums[mid])
//		{
//			r = mid - 1;
//		}
//	}
//	res[0] = first, res[1] = last;
//	return res;
//}
//
//int main() {
//	vector<int> nums = { 5,7,7,8,8,10 };
//	vector<int> res = searchRange(nums, 8);
//	cout << res[0] << " " << res[1] << endl;
//}