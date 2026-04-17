//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//struct TreeNode {
//	int val;
//	TreeNode* left;
//	TreeNode* right;
//	TreeNode() : val(0), left(nullptr), right(nullptr) {}
//	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//	TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
//};
//
//typedef long long ll;
//
//class Solution {
//public:
//    bool isright(TreeNode* node, ll nmin, ll nmax) {
//        if (!node)
//            return true;
//
//        if (isleft(node->left, node->val, nmax) &&
//            isright(node->right, nmin, max((ll)node->val, nmax)) && node->val < nmin && node->val > nmax)
//            return true;
//        else
//            return false;
//    }
//
//    bool isleft(TreeNode* node, ll nmin, ll nmax) {
//        if (!node)
//            return true;
//
//        if (isleft(node->left, min((ll)node->val, nmin), nmax) &&
//            isright(node->right, nmin, node->val) && node->val < nmin && node->val > nmax)
//            return true;
//        else
//            return false;
//    }
//
//    bool isValidBST(TreeNode* root) {
//        if (isright(root->right, LLONG_MAX, root->val) && isleft(root->left, root->val, LLONG_MIN))
//            return true;
//        else
//            return false;
//    }
//};
//int main() {
//    // 构建树 [5,4,6,null,null,3,7]
//    TreeNode* root = new TreeNode(5);
//    root->left = new TreeNode(4);
//    root->right = new TreeNode(6);
//
//    // 6 的左孩子是 3，右孩子是 7
//    root->right->left = new TreeNode(3);
//    root->right->right = new TreeNode(7);
//
//    Solution sol;
//    if (sol.isValidBST(root)) {
//        cout << "结果: 这是一棵有效的 BST" << endl;
//    }
//    else {
//        cout << "结果: 这不是一棵有效的 BST" << endl;
//    }
//
//    return 0;
//}
