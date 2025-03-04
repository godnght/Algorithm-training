#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size(),left = 0, right = 0;
        while (right < n) {
            right++;
            if (nums[left] == 0 && nums[right] != 0) {
                swap(nums[left], nums[right]);
            }
            left++;
        }
    }
};

int main() {
    vector<int> nums = { 0,1,0,3,12 };
    int n=nums.size();
    Solution s;
    s.moveZeroes(nums);
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << endl;
    }
}
