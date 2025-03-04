//#include<iostream>
//#include<vector>
//#include<cstdlib>
//using namespace std;
//
//class Solution {
//public:
//    int maxSubArray(vector<int>& nums) {
//        int Max = nums[0], flag1 = 0, flag2 = 0;
//        
//        for (int i = 0; i < nums.size(); i++) {
//            Max = max(Max, nums[i]);
//        }
//
//        for (int i = 0; i < nums.size(); i++) {
//            if (nums[i] >= 0 && flag2 == 0) {
//                flag1 += nums[i];
//                Max = max(Max, flag1);
//                continue;
//            }
//            else if(nums[i] < 0){
//                flag2 += nums[i];
//                continue;
//            }
//            else if (nums[i] >= 0 && flag2 != 0) {
//                if (abs(flag1) >= abs(flag2)) {
//                    flag1 = flag1 + flag2 + nums[i];
//                    flag2 = 0;
//                    Max = max(Max, flag1);
//                }
//                else {
//                    Max = max(Max, flag1);
//                    flag1 = nums[i];
//                    flag2 = 0;
//                }
//            }   
//        }
//        return Max;
//    }
//    int maxSubArray2(vector<int>& nums) {
//        int pre = 0, res = nums[0];
//        for (int i = 0; i < nums.size(); i++) {
//            pre = max(pre + nums[i], nums[i]);
//            res = max(res, pre);
//        }
//        return res;
//    }
//};
//
//int main() {
//    vector<int> nums = { 8,-19,5,-4,20 };
//    Solution s;
//    int res = s.maxSubArray(nums);
//    int res2 = s.maxSubArray2(nums);
//    cout << res << res2 << endl;
//}