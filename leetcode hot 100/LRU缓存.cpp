//#include<iostream>
//#include<vector>
//#include<unordered_map>
//#include<queue>
//
//using namespace std;
//
//struct LRUCache {
//	unordered_map<int, int> m;
//	unordered_map<int, int> st;
//	queue<int> s;
//	int t = 0;
//	int size;
//	int cur = 0;
//
//	LRUCache(int capactity)
//	{
//		size = capactity;
//	}
//
//	int get(int key) {
//		if (m.find(key)==m.end()) return -1;
//		else
//		{
//			st[key]++;
//			s.push(key);
//			t++;
//			return m[key];
//		}
//	}
//
//    void put(int key, int value) {
//        if (m.count(key)) {
//            // 已存在，更新值并增加计数（表示它变新鲜了）
//            m[key] = value;
//            st[key]++;
//            s.push(key);
//        }
//        else {
//            // 不存在，准备插入
//            if (m.size() >= size) {
//                // 淘汰逻辑
//                while (!s.empty()) {
//                    int oldKey = s.front();
//                    s.pop();
//                    if (--st[oldKey] == 0) {
//                        // 只有当计数减到 0，才说明这是最后（最旧）的一个记录
//                        m.erase(oldKey);
//                        st.erase(oldKey); // 彻底清理，防止 st 占用过多内存
//                        break;
//                    }
//                }
//            }
//            m[key] = value;
//            st[key] = 1;
//            s.push(key);
//        }
//    }
//
//};
//
