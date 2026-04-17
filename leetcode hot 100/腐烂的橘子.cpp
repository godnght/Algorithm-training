//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//int orangesRotting(vector<vector<int>>& grid) {
//	int row = grid.size(), col = grid[0].size();
//	int num = 0;
//	for (int i = 0; i < row; i++)
//	{
//		for (int j = 0; j < col; j++)
//		{
//			if(grid[i][j]==1) num++;
//		}
//	}
//
//	int temp = 0;
//	int st[11][11]{};
//	for (int i = 0; i <= num; i++)
//	{
//		if (temp == num) return i;
//		for (int k = 0; k < row; k++)
//		{
//			for (int l = 0; l < col; l++)
//			{
//				if (st[k][l]==i && grid[k][l] == 2)
//				{
//					if (k - 1 >= 0 && grid[k - 1][l] == 1) temp++, grid[k - 1][l] = 2, st[k - 1][l] = i + 1;
//					if (l - 1 >= 0 && grid[k][l - 1] == 1) temp++, grid[k][l - 1] = 2, st[k][l-1] = i + 1;
//					if (k + 1 < row && grid[k + 1][l] == 1) temp++, grid[k + 1][l] = 2, st[k + 1][l] = i + 1;
//					if (l + 1 < col && grid[k][l + 1] == 1) temp++, grid[k][l + 1] = 2, st[k][l + 1] = i + 1;
//				}
//			}
//		}
//	}
//	return -1;
//}
//
//int main() {
//	vector<vector<int>> grid = { {1,2} };
//	int res = orangesRotting(grid);
//	cout << res << endl;
//}