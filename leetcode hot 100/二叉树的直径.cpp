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
//int res = 0;
//
//int DFS(TreeNode* root) {
//    if (!root) return 0;
//
//    int dep = max(DFS(root->left), DFS(root->right)) + 1;
//
//    return dep;
//}
//
// 
// 冗余体现在应该在遍历时就不断更新res，其实已经知道每个点的l+R
//int diameterOfBinaryTree(TreeNode* root) {
//    if (!root) return 0;
//    
//    int l = DFS(root->left);
//    int r = DFS(root->right);
//
//    res = max(res, l + r);
//
//    diameterOfBinaryTree(root->left);
//    diameterOfBinaryTree(root->right);
//
//    return res;
//}