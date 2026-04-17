//#include<iostream>
//#include<string>
//#include<vector>
//#include<stack>
//
//using namespace std;
//
//string decodeString(string s) {
//    string res = "";
//    stack<int> nums;
//    stack<string> strs;
//    int multi = 0;
//
//    for (char c : s) {
//        if (isdigit(c)) {
//            // 处理多位数字，例如 "100"
//            multi = multi * 10 + (c - '0');
//        }
//        else if (c == '[') {
//            // 关键：进内层前，保护现场
//            nums.push(multi);
//            strs.push(res);
//            // 重置，准备接收括号内的东西
//            multi = 0;
//            res = "";
//        }
//        else if (c == ']') {
//            // 出内层：取出倍数和外层字符串
//            int cur_multi = nums.top(); nums.pop();
//            string last_res = strs.top(); strs.pop();
//
//            string temp = "";
//            for (int i = 0; i < cur_multi; i++) temp += res;
//
//            // 将重复后的结果拼接到外层字符串后面
//            res = last_res + temp;
//        }
//        else {
//            // 普通字母，直接累加
//            res += c;
//        }
//    }
//    return res;
//}
//
//int main() {
//	string s = "100[leetcode]";
//	cout << decodeString(s) << endl;
//}