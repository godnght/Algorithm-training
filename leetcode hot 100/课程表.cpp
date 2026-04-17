//#include<iostream>
//#include<vector>
//#include<queue>
//
//using namespace std;
//
//bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
//	vector<int> st(2010,0);
//	vector<vector<int>> hash(2010);
//	queue<int> q;
//	for (auto it : prerequisites)
//	{
//		st[it[0]]++;
//		hash[it[1]].push_back(it[0]);
//	}
//
//	int num = 0;
//	for (int i = 0; i < numCourses; i++)
//	{
//		if (!st[i])
//		{
//			q.push(i);
//			num++;
//		}
//	}
//	
//	while (!q.empty())
//	{
//		for (auto it : hash[q.front()])
//		{
//			st[it]--;
//			if (!st[it])
//			{
//				q.push(it);
//				num++;
//			}
//		}
//		q.pop();
//	}
//
//	if (num != numCourses) return false;
//	else return true;
//}
//
//int main() {
//	vector<vector<int>> pre = { {1,0},{0,1} };
//	cout << canFinish(2, pre) << endl;
//}