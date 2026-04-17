//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//vector<int> spiralOrder(vector<vector<int>>& matrix) {
//	bool st[11][11]{};
//	vector<int> res;
//	int row = matrix.size(), col = matrix[0].size();
//
//	int num = 0, x = 0, y = 0;
//	while (num < row * col)
//	{
//		while (x < row && y < col && x >= 0 && y >= 0 && !st[x][y])
//		{
//			res.push_back(matrix[x][y]);
//			st[x][y] = true;
//			y++, num++;
//		}
//		x++, y--;
//		while (x < row && y < col && x >= 0 && y >= 0 && !st[x][y])
//		{
//			res.push_back(matrix[x][y]);
//			st[x][y] = true;
//			x++, num++;
//		}
//		y--, x--;
//		while (x < row && y < col && x>=0 && y>=0 && !st[x][y])
//		{
//			res.push_back(matrix[x][y]);
//			st[x][y] = true;
//			y--, num++;
//		}
//		x--, y++;
//		while (x < row && y < col && x >= 0 && y >= 0 && !st[x][y])
//		{
//			res.push_back(matrix[x][y]);
//			st[x][y] = true;
//			x--, num++;
//		}
//		y++, x++;
//	}
//	return res;
//}
//
//int main() {
//	vector<vector<int>> matrix = { {1,2,3,4}, {5,6,7,8},{9,10,11,12} };
//	vector<int> res = spiralOrder(matrix);
//	for (auto it : res)
//	{
//		cout << it << " ";
//	}
//}