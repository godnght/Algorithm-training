//#include <iostream>
//#include <vector>
//#include <map>
//using namespace std;
//
//class Solution {
//public:
//    vector<int> twoSum(vector<int>& nums, int target) {
//        map<int,int> a;
//        for (int i = 0; i < nums.size(); i++) {
//            a[nums[i]] = i;
//        }
//        for (int i = 0; i < nums.size(); i++) {
//            if (a[target - nums[i]] > 0 && a[target - nums[i]] != i) {
//                return { i,a[target - nums[i]] };
//            }
//        }
//    }
//};

//int min() {
//    vector<int> nums = { 3, 2, 3 };
//    int target = 6;
//    Solution s;
//    vector<int> res = s.twoSum(nums, target);
//    for (int i = 0; i < res.size(); i++) {
//        cout << res[i] << " ";
//    }
//    return 0;
//}