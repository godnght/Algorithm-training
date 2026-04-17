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
//bool st[110]{};
//vector<int> res;
//
//void result(TreeNode* node, int pos) {
//	if (!node)
//		return;
//	if (node->right && !st[pos]) {
//		res.push_back(node->right->val);
//		st[pos] = true;
//	}
//	else if (node->left && !st[pos]) {
//		res.push_back(node->left->val);
//		st[pos] = true;
//	}
//	result(node->right, pos + 1);
//	result(node->left, pos + 1);
//}
//
//vector<int> rightSideView(TreeNode* root) {
//	if (!root) return res;
//	res.push_back(root->val);
//	result(root, 1);
//	return res;
//}
//
//int main() {
//	// 1. 手动构建二叉树 [4,3,6,1,null,5,null,null,2]
//	TreeNode* root = new TreeNode(4);
//	root->left = new TreeNode(3);
//	root->right = new TreeNode(6);
//
//	root->left->left = new TreeNode(1);
//	// root->left->right 是 null
//
//	root->right->left = new TreeNode(5);
//	// root->right->right 是 null
//
//	root->left->left->right = new TreeNode(2);
//
//	// 2. 调用你的函数
//	vector<int> result_view = rightSideView(root);
//
//	// 3. 打印结果
//	cout << "Right Side View: ";
//	for (int v : result_view) {
//		cout << v << " ";
//	}
//	cout << endl;
//
//	return 0;
//}