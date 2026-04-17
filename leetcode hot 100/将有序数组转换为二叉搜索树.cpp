//#include<iostream>
//#include<vector>
//#include<unordered_map>
//
//using namespace std;
//
//struct TreeNode {
//    int val;
//    TreeNode* left;
//    TreeNode* right;
//    TreeNode() : val(0), left(nullptr), right(nullptr) {}
//    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
//};
//
//TreeNode* buildtree(vector<int>& nums, int l, int r) {
//    if (l > r) return nullptr;
//    
//    int mid = l + r >> 1;
//    TreeNode* node = new TreeNode(nums[mid]);
//
//    node->left = buildtree(nums, l, mid - 1);
//    node->right = buildtree(nums, mid + 1, r);
//
//    return node;
//}
//
//TreeNode* sortedArrayToBST(vector<int>& nums) {
//    int l = 0, r = nums.size() - 1;
//
//    TreeNode* root = buildtree(nums, l, r);
//
//    return root;
//}