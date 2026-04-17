//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//string longestPalindrome(string s) {
//    int n = s.size();
//    if (n < 2) return s;
//
//    vector<vector<bool>> dp(n, vector<bool>(n, false));
//    // 所有长度为 1 的子串都是回文
//    for (int i = 0; i < n; i++) dp[i][i] = true;
//
//    int maxLen = 1;
//    int begin = 0;
//
//    // L 是当前对比的子串长度，从 2 开始
//    for (int L = 2; L <= n; L++) {
//        // i 是左边界
//        for (int i = 0; i <= n - L; i++) {
//            int j = i + L - 1; // j 是右边界
//
//            if (s[i] == s[j]) {
//                if (L <= 3) {
//                    // 长度为 2 或 3 时，只要首尾相等就是回文 (如 "aa", "aba")
//                    dp[i][j] = true;
//                }
//                else {
//                    // 长度大于 3，取决于内部 [i+1, j-1] 是不是回文
//                    dp[i][j] = dp[i + 1][j - 1];
//                }
//            }
//
//            // 更新最长结果
//            if (dp[i][j] && L > maxLen) {
//                maxLen = L;
//                begin = i;
//            }
//        }
//    }
//    return s.substr(begin, maxLen);
//}
//
//int main() {
//	string s = "cbbd";
//	longestPalindrome(s);
//}