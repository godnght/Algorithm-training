//#include <iostream>
//#include <vector>
//#include <string>
//
//using namespace std;
//
//vector<string> letterCombinations(string digits) {
//	bool st[10]{};
//	vector<string> res;
//	vector<string> str = { "abc","def","ghi","jkl","mno","pqrs","tuv","wxyz" };
//
//	vector<int> nums;
//	for (auto it : digits)
//	{
//		nums.push_back(it - '0' - 2);
//	}
//
//	int len = nums.size();
//	for (int i = 0; i < len; i++)
//	{
//		vector<string> tmp = res;
//		res.clear();
//		for (int j = 0; j < str[nums[i]].size(); j++)
//		{
//			if (i == 0)
//			{
//				string temp(1,str[nums[i]][j]);
//				res.push_back(temp);
//			}
//			else
//			{
//				st[nums[i]] = true;
//				int len1 = tmp.size();
//				for (int k = 0; k < len1; k++)
//				{
//					string tmp2 = tmp[k] + str[nums[i]][j];
//					res.push_back(tmp2);
//				}
//			}
//		}
//	}
//
//	return res;
//}
//
//int main() {
//	string digits = "23";
//	vector<string> res = letterCombinations(digits);
//	for (auto it : res)
//	{
//		cout << it << " ";
//	}
//
//}