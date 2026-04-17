//#include<iostream>
//#include<vector>
//#include<queue>
//#include<unordered_map>
//
//using namespace std;
//
//vector<int> topKFrequent(vector<int>& nums, int k) {
//	unordered_map<int, int> hash;
//	for (auto it : nums)
//	{
//		hash[it]++;
//	}
//
//	auto cmp = [](const pair<int, int>& a, const pair<int, int>& b) {
//		return a.second < b.second;
//		};
//
//	priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> pq(hash.begin(), hash.end(), cmp);
//
//	vector<int> res;
//	while (k--)
//	{
//		res.push_back(pq.top().first);
//		pq.pop();
//	}
//}