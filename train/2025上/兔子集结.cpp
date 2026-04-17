#include<iostream>
#include<algorithm>
#include<unordered_map>
#include<cstring>

using namespace std;
const long long N = 200010;
typedef long long ll;
int a[N], p[N]{};
int n;

int m_find(int x) {
	if (p[x] != x) x = m_find(p[x]);
	return p[x];
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		p[i] = i;
	}

	int c[N];
	memcpy(c, a, sizeof(int)*(n+1));
	sort(a+1, a+1+n);

	unordered_map<long long, int> b;
	for (int i = 1; i <= n; i++)
	{
		b[a[i]] = i;
	}

	unordered_map<int, ll> pos;
	p[1] = 2;
	for (int i = 2; i < n; i++)
	{
		if (a[i] - a[i - 1] <= a[i + 1] - a[i])
		{
			p[i] = i - 1;
			if (p[i - 1] == i) 
			{
				pos[i] = a[i - 1] + (a[i] - a[i - 1]) / 2;
				p[i] = i;
			}
		}
		else
		{
			p[i] = i + 1;
		}
	}
	if (p[n - 1] == n) pos[n] = (a[n - 1] + a[n]) / 2;
	else p[n] = n - 1;

	for (int i = 1; i <= n; i++)
	{
		cout << pos[m_find(b[c[i]])] << " ";
	}
}