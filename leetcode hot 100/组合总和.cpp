//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//vector<vector<int>> res;
//
//void DFS(vector<int>& candidates, vector<int> nums,int target, int sum, int pos) {
//	if (target == sum)
//	{
//		res.push_back(nums);
//		return;
//	}
//	else if (target < sum) return;
//	if (pos >= candidates.size()) return;
//
//	nums.push_back(candidates[pos]);
//	DFS(candidates, nums, target, sum + candidates[pos], pos);
//	nums.pop_back();
//
//
//	DFS(candidates, nums, target, sum, pos + 1);
//}
//
//vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
//	sort(candidates.begin(), candidates.end());
//
//	vector<int> nums;
//	DFS(candidates, nums, target, 0, 0);
//
//	return res;
//}
//
//int main() {
//	vector<int> candidates = { 2,3,6,7 };
//	combinationSum(candidates, 7);
//}