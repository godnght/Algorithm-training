//#include<iostream>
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
//int res = 0;
//
//void DFS(TreeNode* root, int sum) {
//	if (root == nullptr) return;
//
//	sum += root->val;
//	root->val = sum;
//	
//	DFS(root->left, sum);
//	DFS(root->right, sum);
//}
//
//void Resfun(TreeNode* l, TreeNode* r, int targetSum) {
//	if (l == nullptr || r == nullptr) return;
//	
//	if (r->val - l->val == targetSum) res++;
//
//	Resfun(l, r->left, targetSum);
//	Resfun(l, r->right, targetSum);
//}
//
//void search(TreeNode* root, int targetSum) {
//	if (root == nullptr) return;
//	Resfun(root, root, targetSum);
//
//	cout << root->val << endl;
//	search(root->left, targetSum);
//	search(root->right, targetSum);
//}
//
//int pathSum(TreeNode* root, int targetSum) {
//	TreeNode* begin = new TreeNode(0,root,nullptr);
//	DFS(begin, 0);
//	search(begin, targetSum);
//	return res;
//}
//
//int main() {
//	// --- 构建例子: [1, null, 2, null, 3, null, 4, null, 5] ---
//	// 这是一条向右延伸的直线
//	TreeNode* node5 = new TreeNode(5);
//	TreeNode* node4 = new TreeNode(4, nullptr, node5);
//	TreeNode* node3 = new TreeNode(3, nullptr, node4);
//	TreeNode* node2 = new TreeNode(2, nullptr, node3);
//	TreeNode* root = new TreeNode(1, nullptr, node2);
//
//	int target = 3;
//
//	// 调用函数
//	int result = pathSum(root, target);
//
//	cout << "Target Sum: " << target << endl;
//	cout << "Paths Found: " << result << endl;
//}
//
//typedef long long ll;
//
//class Solution {
//public:
//	// key: 前缀和, value: 该前缀和出现的次数
//	unordered_map<ll, int> prefix;
//	int count = 0;
//
//	void dfs(TreeNode* root, ll currSum, int targetSum) {
//		if (!root) return;
//
//		// 1. 更新当前路径的前缀和（用 ll 接收防止溢出）
//		currSum += root->val;
//
//		// 2. 核心逻辑：如果 currSum - targetSum 在之前出现过
//		// 说明中间有一段连续路径的和恰好等于 targetSum
//		if (prefix.count(currSum - targetSum)) {
//			count += prefix[currSum - targetSum];
//		}
//
//		// 3. 将当前前缀和存入 map，供子节点使用
//		prefix[currSum]++;
//
//		// 4. 递归左右子树
//		dfs(root->left, currSum, targetSum);
//		dfs(root->right, currSum, targetSum);
//
//		// 5. 【关键】回溯：离开当前节点时，要把当前前缀和次数减 1
//		// 确保它不会影响到“非子孙节点”的路径计算
//		prefix[currSum]--;
//	}
//
//	int pathSum(TreeNode* root, int targetSum) {
//		prefix.clear();
//		count = 0;
//
//		// 初始状态：前缀和为 0 已经出现过 1 次（处理路径正好从根节点开始的情况）
//		prefix[0] = 1;
//
//		dfs(root, 0, targetSum);
//		return count;
//	}
//};