//#include <iostream>
//using namespace std;
//
//long long int d(int n) {
//    if (n == 1 or n == 0) return 0;
//    else if (n == 2) return 1;
//    else return (n - 1) * (d(n - 1) + d(n - 2));
//}
//int main()
//{
//    long long int tmp1 = 1;
//    long long int tmp2 = 1;
//    for (int i = 15; i <= 28; i++) {
//        tmp1 *= i;
//        tmp2 *= (i - 14);
//    }
//    long long int tmp = tmp1 / tmp2;
//    cout << d(14)*tmp << endl;
//    return 0;
//}
//
////8.04871371553182e+16