//#include<iostream>
//#include<string>
//#include<vector>
//
////把那几个高精度计算的模板写一下
//using namespace std;
//
//int main() {
//	string a, b;
//	cin >> a >> b;
//	vector<int> anums, bnums;
//    for (int i = a.length()-1; i >= 0; i--) anums.push_back(a[i] - '0');
//    for (int i = b.length()-1; i >= 0; i--) bnums.push_back(b[i] - '0');
//	vector<int> resnums(anums.size() + bnums.size(), 0);
//
//    for (int i = 0; i < bnums.size(); i++) {
//        for (int j = 0; j < anums.size(); j++) {
//            resnums[i + j] += bnums[i] * anums[j];
//            if (resnums[i + j] >= 10) {
//                resnums[i + j + 1] += resnums[i + j] / 10;
//                resnums[i + j] %= 10;
//            }
//        }
//    }
//
//    while (resnums.size() > 1 && resnums.back() == 0) {
//        resnums.pop_back();
//    }
//
//    for (auto it = resnums.rbegin(); it != resnums.rend(); ++it) {
//        cout << *it;
//    }
//    return 0;
//}