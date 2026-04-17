//#include<iostream>
//#include<vector>
//#include<string>
//
//using namespace std;
//
//vector<vector<bool>> st(20, vector<bool>(20, false));
//
//bool DFS(vector<vector<char>>& board, string word, int len, int x, int y) {
//	if (len == word.size()-1) return true;
//
//	st[x][y] = true;
//	if (x - 1 >= 0 && board[x - 1][y] == word[len + 1] && !st[x-1][y])
//	{
//		if (DFS(board, word, len + 1, x - 1, y)) return true;
//	}
//	if (y - 1 >= 0 && board[x][y - 1] == word[len + 1] && !st[x][y - 1])
//	{
//		if (DFS(board, word, len + 1, x, y - 1)) return true;
//	}
//	if (x + 1 < board.size() && board[x + 1][y] == word[len + 1] && !st[x + 1][y])
//	{
//		if (DFS(board, word, len + 1, x + 1, y)) return true;
//	}
//	if (y + 1 < board[0].size() && board[x][y + 1] == word[len + 1] && !st[x][y + 1])
//	{
//		if (DFS(board, word, len + 1, x, y + 1)) return true;
//	}
//	st[x][y] = false;
//
//	return false;
//}
//
//bool exist(vector<vector<char>>& board, string word) {
//	for (int i = 0; i < board.size(); i++)
//	{
//		for (int j = 0; j < board[0].size(); j++)
//		{
//			if (board[i][j] == word[0])
//			{
//				if (DFS(board, word, 0, i, j)) return true;
//			}
//		}
//	}
//
//	return false;
//}
//
//int main() {
//	vector<vector<char>> board = { {'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'} };
//	string word = "ABCB";
//	cout << exist(board, word);
//}