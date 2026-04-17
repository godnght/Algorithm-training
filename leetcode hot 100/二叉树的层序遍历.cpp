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
//vector<vector<int>> levelOrder(TreeNode* root) {
//    vector<vector<int>> res(2010);
//    queue<TreeNode*> st1;
//    queue<TreeNode*> st2;
//    
//    int pos = 0;
//    st1.push(root);
//    while (!st1.empty() || !st2.empty())
//    {
//        if (!st1.empty())
//        {
//            while (!st1.empty())
//            {
//                if (st1.front() != nullptr)
//                {
//                    res[pos].push_back(st1.front()->val);
//                    st2.push(st1.front()->left);
//                    st2.push(st1.front()->right);
//                    st1.pop();
//                }
//                else
//                {
//                    st1.pop();
//                }
//            }
//            pos++;
//        }
//        else
//        {
//            while (!st2.empty())
//            {
//                if (st2.front() != nullptr)
//                {
//                    res[pos].push_back(st2.front()->val);
//                    st1.push(st2.front()->left);
//                    st1.push(st2.front()->right);
//                    st2.pop();
//                }
//                else
//                {
//                    st2.pop();
//                }
//            }
//            pos++;
//        }
//    }
//
//    res.resize(pos-1);
//
//    return res;
//} 