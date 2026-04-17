//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
////vector<vector<string>> solveNQueens(int n) {
////	vector<bool> row(10);
////	vector<bool> col(10);
////	vector<bool> diag1(20);
////	vector<bool> diag2(20);
////
////	vector<vector<string>> res;
////	for (int i = 0; i < n; i++)
////	{
////		row[0] = true;
////		col[i] = true;
////		diag1[0 + i] = true;
////		diag2[0 - i + n] = true;
////		int num = 1;
////		vector<string> s(1);
////		for (int j = 0; j < n; j++)
////		{
////			if (j == i) s[0].push_back('Q');
////			else s[0].push_back('.');
////		}
////
////		for (int k = 1; k < n; k++)
////		{
////			string tmp;
////			for (int l = 0; l < n; l++)
////			{
////				if (!row[k] && !col[l] && !diag1[k + l] && !diag2[k - l + n])
////				{
////					tmp.push_back('Q');
////					row[k] = true;
////					col[l] = true;
////					diag1[k + l] = true;
////					diag2[k - l + n] = true;
////					num++;
////				}
////				else tmp.push_back('.');
////			}
////			s.push_back(tmp);
////		}
////
////		if (num == n) res.push_back(s);
////
////		fill(row.begin(), row.end(), false);
////		fill(col.begin(), col.end(), false);
////		fill(diag1.begin(), diag1.end(), false);
////		fill(diag2.begin(), diag2.end(), false);
////	}
////
////	return res;
////}
//
//class Solution {
//    vector<vector<string>> res;
//    vector<bool> col, diag1, diag2;
//
//public:
//    vector<vector<string>> solveNQueens(int n) {
//        // 初始化辅助数组，大小要够用
//        col.assign(n, false);
//        diag1.assign(2 * n, false);
//        diag2.assign(2 * n, false);
//
//        vector<string> board(n, string(n, '.')); // 初始化空棋盘
//        backtrack(0, n, board);
//        return res;
//    }
//
//    void backtrack(int r, int n, vector<string>& board) {
//        if (r == n) {
//            res.push_back(board); // 找到一个有效解
//            return;
//        }
//
//        for (int c = 0; c < n; c++) {
//            // 检查列、两条对角线是否冲突
//            // diag1: 行+列 = 常数; diag2: 行-列 = 常数
//            if (!col[c] && !diag1[r + c] && !diag2[r - c + n]) {
//                // 1. 做选择
//                board[r][c] = 'Q';
//                col[c] = diag1[r + c] = diag2[r - c + n] = true;
//
//                // 2. 进入下一行
//                backtrack(r + 1, n, board);
//
//                // 3. 撤销选择（回溯的关键！）
//                board[r][c] = '.';
//                col[c] = diag1[r + c] = diag2[r - c + n] = false;
//            }
//        }
//    }
//};
