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
//int res = -0x3f3f3f3f;
//int DFS(TreeNode* root) {
//	if (root == nullptr) return 0;
//
//	return root->val + max(0,max(DFS(root->left), DFS(root->right)));
//}
//
//int maxPathSum(TreeNode* root) {
//	if (root == nullptr) return 0;
//
//	int l = 0, r = 0;
//	if (root->left != nullptr)
//	{
//		l = DFS(root->left);
//		maxPathSum(root->left);
//	}
//	if (root->right != nullptr)
//	{
//		r = DFS(root->right);
//		maxPathSum(root->right);
//	}
//
//	res = max(res, max(root->val, max(l + root->val, max(r + root->val, l + r + root->val))));
//
//	return res;
//}