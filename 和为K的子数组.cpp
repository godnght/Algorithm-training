//#include<iostream>
//#include<vector>
//#include<map>
//using namespace std;
//
//class Solution {
//public:
//    int subarraySum(vector<int>& nums, int k) {
//        int count = 0;
//        for (int i = 0; i < nums.size(); i++) {
//            int flag = 0;
//            for (int j = i; j < nums.size(); j++) {
//                flag += nums[j];
//                if (flag == k) {
//                    count++;
//                }
//            }
//        }
//        return count;
//    }
//    int subarraySum2(vector<int>& nums, int k) {
//        map<int, int> a;
//        a[0] = 1;
//        int pre = 0, res = 0;
//        for (int i = 0; i < nums.size(); i++) {
//            pre += nums[i];
//
//            if (a.find(pre-k) != a.end()) {
//                res += a[pre-k];
//            }
//            a[pre]++;
//        }
//        return res;
//    }
//};
//
//int main() {
//    vector<int> nums = { 1 };
//    int k = 0;
//    Solution s;
//    int result = s.subarraySum(nums, k);
//    int result2 = s.subarraySum2(nums, k);
//    cout << result << result2 << endl;
//}