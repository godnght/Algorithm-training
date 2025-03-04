//#include<iostream>
//#include<vector>
//using namespace std;
//
//class Solution {
//public:
//    void setZeroes(vector<vector<int>>& matrix) {
//        int rows = matrix.size();
//        if (rows == 0) return;
//        int cols = matrix[0].size();
//
//        vector<int> col(cols, 1);
//        vector<int> row(rows,1);
//
//        for (int i = 0; i < rows; ++i) {
//            for (int j = 0; j < cols; ++j) {
//                if (matrix[i][j] == 0) {
//                    row[i] = 0; 
//                    col[j] = 0; 
//                }
//            }
//        }
//
//        for (int i = 0; i < matrix.size(); i++) {
//            for (int j = 0; j < matrix[0].size(); j++) {
//                if (row[i] == 0 || col[j] == 0) {
//                    matrix[i][j] = 0;
//                }
//            }
//        }
//    }
//};
//
//int main() {
//    Solution s;
//    vector<vector<int>> matrix = { {0, 1, 2, 0},{3, 4, 5, 2},{1, 3, 1, 5} };
//    s.setZeroes(matrix);
//    for (const auto& row : matrix) {
//        for (int val : row) {
//            cout << val << " ";
//        }
//        cout << endl;
//    }
//
//    return 0;
//}