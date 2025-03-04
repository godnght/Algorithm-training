//#include<iostream>
//#include<map>
//#include<unordered_set>
//
//using namespace std;
//
//class Solution {
//public:
//    int lengthOfLongestSubstring(string s) {
//        map<char, int> a,b;
//        int pos = 0, result = 0, flag = 0;
//        while (pos < s.size()) {
//            if (a[s[pos]] == 0) {
//                a[s[pos]] = 1;
//                b[s[pos]] = pos;
//                flag++;
//            }
//            else {
//                if (result < flag) {
//                    result = flag;
//                }
//                flag = 0;
//                pos = b[s[pos]];
//                b.clear();
//                a.clear();
//            }
//            pos++;
//        }
//        if (result < flag) {
//            result = flag;
//        }
//        return result;
//    }
//    int lengthOfLongestSubstring2(string s) {
//        unordered_set<int> a;
//        int right = 0, result = 0;
//
//        for (int i = 0; i < s.size();i++) {
//            if (i!=0) {
//                a.erase(s[i-1]);
//            }
//            while (right < s.size() && a.count(s[right])==0) {
//                a.insert(s[right]);
//                right++;
//            }
//            result = max(result, right - i);
//        }
//        return result;
//    }
//};
//
//int main() {
//    string s = "pwwkew";
//    Solution res;
//    int result = res.lengthOfLongestSubstring(s);
//    int result2 = res.lengthOfLongestSubstring2(s);
//    cout << result << result2 << " ";
//}