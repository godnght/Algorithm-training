//#include<iostream>
//#include<vector>
//#include<unordered_map>
//
//using namespace std;
//
//int majorityElement(vector<int>& nums) {
//	unordered_map<int, int> hash;
//
//	int flag = 0;
//	int res = 0;
//	for (auto it : nums)
//	{
//		hash[it]++;
//		if (hash[it] >= flag) res = it;
//		flag = max(flag, hash[it]);
//	}
//}
