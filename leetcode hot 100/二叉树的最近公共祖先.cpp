//#include<iostream>
//#include<vector>
//#include<unordered_map>
//
//using namespace std;
//
//struct TreeNode {
//	int val;
//	TreeNode* left;
//	TreeNode* right;
//	TreeNode(int x) : val(x), left(NULL), right(NULL) {}
//};
//
//TreeNode* DFS(TreeNode* root, TreeNode* p, TreeNode* q) {
//	st[root->val + 1e9] = true;
//	DFS(root->left,p,q);
//	DFS(root->right,p,q);
//
//	st[root->val + 1e9] = false;
//	if (st[p->val + 1e9] || st[q->val + 1e9])
//	{
//		if (st[p->val + 1e9]) return root;
//		st[root->val + 1e9] = true;
//	}
//
//	return nullptr;
//}
//
//
//TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
//	if (root == nullptr || root == p || root == q) return root;
//	TreeNode* l = lowestCommonAncestor(root->left, p, q);
//	TreeNode* r = lowestCommonAncestor(root->right, p, q);
//
//	if (r != nullptr && l != nullptr)
//	{
//		return root;
//	}
//
//	if (l != nullptr) return l;
//	else return r;
//}