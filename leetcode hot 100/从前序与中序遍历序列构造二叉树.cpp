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
//
//unordered_map<int, int> map;
//
//TreeNode* build(vector<int>& preorder,int prelow, int prehigh, vector<int>& inorder, int inlow, int inhigh) {
//    if (prelow > prehigh || inlow > inhigh) return nullptr;
//
//    int rootVal = preorder[prelow];
//    TreeNode* root = new TreeNode(rootVal);
//
//    int rootpos = map[preorder[prelow]];
//    int leftsize = rootpos - inlow;
//
//    root->left = build(preorder, prelow + 1, prelow + leftsize, inorder, inlow, rootpos - 1);
//    
//    root->right = build(preorder, prelow + 1 + leftsize, prehigh, inorder, rootpos + 1, inhigh);
//
//    return root;
//}
//
//TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
//    if (preorder.size() == 1) return new TreeNode(preorder[0]);
//
//    for (int i = 0; i < inorder.size(); i++)
//    {
//        map[inorder[i]] = i;
//    }
//    return build(preorder, 0, preorder.size()-1, inorder, 0, inorder.size()-1);
//}