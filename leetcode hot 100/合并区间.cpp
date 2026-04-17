//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//vector<vector<int>> merge(vector<vector<int>>& intervals) {
//	int len = intervals.size();
//	sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
//		return a[0] < b[0];
//	});
//
//	vector<vector<int>> res;
//	vector<int> temp;
//	temp = intervals[0];
//	for (int i = 1; i < len; i++)
//	{
//		if (intervals[i][0] > temp[1])
//		{
//			res.push_back(temp);
//			temp=intervals[i];
//		}
//		else
//		{
//			if (intervals[i][1] <= temp[1])
//			{
//				continue;
//			}
//			else
//			{
//				temp[1] = intervals[i][1];
//			}
//		}
//	}
//	res.push_back(temp);
//	return res;
//}
//
//int main() {
//	vector<vector<int>> intervals = { {1,3 }, { 2,6 }, { 8,10 }, { 15,18 }};
//	vector<vector<int>> res = merge(intervals);
//}