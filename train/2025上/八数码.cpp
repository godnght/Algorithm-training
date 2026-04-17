//#include<iostream>
//#include<string>
//#include<unordered_map>
//#include<queue>
//#include<algorithm>
//
//using namespace std;
//const int N = 10;
//unordered_map<string, int> d;
//queue<string> q;
//
//int BFS(string start) {
//	q.push(start);
//	d[start] = 0;
//	int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
//
//	while (q.size()) {
//		string t = q.front();
//		q.pop();
//		if (t == "12345678x") return d[t];
//		int dis = d[t];
//		int k = t.find('x');
//		int x = k / 3, y = k % 3;
//
//		for (int i = 0; i < 4; i++) {
//			int n = x + dx[i], m = y + dy[i];
//			if (n >= 0 && m >= 0 && n < 3 && m < 3) {
//				swap(t[k], t[n * 3 + m]);
//				if (!d.count(t)) {
//					q.push(t);
//					d[t] = dis + 1;
//				}
//				swap(t[k], t[n * 3 + m]);
//			}
//		}
//	}
//	return -1;
//}
//
//int main() {
//	string start, c;
//	for (int i = 0; i < 9; i++) {
//		cin >> c;
//		start += c;
//	}
//	cout << BFS(start) << endl;
//}