//#include<iostream>
//#include<vector>
//#include<queue>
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
//// 建议把 queue 改成 vector，因为 queue 的第一个元素会引起自环问题
//vector<TreeNode*> nodes;
//
//void DFS(TreeNode* node) {
//    if (node == nullptr) return;
//    nodes.push_back(node); // 前序遍历：根 -> 左 -> 右
//    DFS(node->left);
//    DFS(node->right);
//}
//
//void flatten(TreeNode* root) {
//    if (root == nullptr) return;
//
//    // 1. 清空并重新填充节点顺序
//    nodes.clear();
//    DFS(root);
//
//    // 2. 按照记录的顺序重新连接
//    // 注意：i 从 1 开始，因为 nodes[0] 就是 root，我们从它的后继开始连
//    for (int i = 1; i < nodes.size(); i++) {
//        TreeNode* prev = nodes[i - 1];
//        TreeNode* curr = nodes[i];
//
//        prev->left = nullptr;  // 左边必须置空
//        prev->right = curr;    // 右边指向序列中的下一个
//    }
//
//    // 最后一个节点的左右都要置空（虽然 DFS 保证了它是最后一个，但显式处理更安全）
//    nodes.back()->left = nullptr;
//    nodes.back()->right = nullptr;
//}