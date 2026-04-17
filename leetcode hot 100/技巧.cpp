//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void sortColors(vector<int>& nums) {
//    int last = nums.size() - 1;
//    int pos = 0;
//    while (pos < last) {
//        while (nums[last] == 2 && last > 0)
//            last--;
//        if (nums[pos] == 2)
//            swap(nums[pos], nums[last]);
//        pos++;
//    }
//    last = nums.size() - 1, pos = 0;
//    while (pos < last) {
//        while ((nums[last] == 1 || nums[last] == 2) && last > 0)
//            last--;
//        if (nums[pos] == 1 && pos<last)
//            swap(nums[pos], nums[last]);
//        pos++;
//    }
//}
//
//int main() {
//    vector<int> nums = { 1,1,0 };
//    sortColors(nums);
//}
