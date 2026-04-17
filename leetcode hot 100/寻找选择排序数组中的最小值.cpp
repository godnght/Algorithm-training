//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//int findMin(vector<int>& nums) {
//	int l = 0, r = nums.size() - 1;
//	if (nums[l] < nums[r]) return nums[l];
//	if (!r) return nums[l];
//	while (l <= r)
//	{
//		int mid = l + (r - l) / 2;
//
//		if (mid <= 0) return nums[mid];
//		if (nums[mid - 1] > nums[mid])
//		{
//			return min(nums[mid], nums[mid + 1]);
//		}
//		
//		if (nums[mid + 1] < nums[mid])
//		{
//			return nums[mid+1];
//		}
//		
//		if (nums[mid] < nums[l])
//		{
//			r = mid - 1;
//		}
//		else if (nums[mid] >= nums[r])
//		{
//			l = mid + 1;
//		}
//	}
//	return nums[r];
//}
//
//int main() {
//	vector<int> nums = { 11,13,15,17 };
//	cout << findMin(nums) << endl;
//}