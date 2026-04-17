//#include <iostream>
//
//struct TreeNode {
//    int val;
//    TreeNode *left;
//    TreeNode *right;
//    TreeNode() : val(0), left(nullptr), right(nullptr) {}
//    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//};
//
//bool issame(TreeNode* l, TreeNode* r) {
//    if (l == nullptr && r == nullptr) return true;
//
//    if (l->val != r->val || (l == nullptr && r != nullptr) || (l != nullptr && r == nullptr)) return false;
//    else
//    {
//        if (!issame(l->left, r->right)) return false;
//        if (!issame(l->right, r->left)) return false;
//        return true;
//    }
//}
//
//bool isSymmetric(TreeNode* root) {
//    TreeNode* l = root->left;
//    TreeNode* r = root->right;
//    return issame(l, r);
//}
//
//int main() {
//
//}