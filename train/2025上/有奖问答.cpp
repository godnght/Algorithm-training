//#include<iostream>
//
//int res = 0;
//
//void DFS(int point, int times) {
//	if (point == 7) res++;
//	if (times == 30) return;
//	if (point == 10) return;
//	DFS(point+1, times+1);
//	DFS(0, times+1);
//
//}
//
//int main() {
//	DFS(0, 0);
//	std::cout << res;
//}