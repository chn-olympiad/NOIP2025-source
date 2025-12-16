#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
const int N = 100010;
int T, n, m;
int e[N], ne[N], h[N], idx, st[N], cnt[N], rd[N];
void add(int a, int b)
{
	e[++idx] = b;
	ne[idx] = h[a];
	h[a] = idx;
}
int dg(int d)
{
	if(h[d] == -1)
	{
		st[d] = 0;
		return 1;
	}
	int maxx = 0, cnt = 0;
	for(int i = h[d]; i != -1; i = ne[i])
		{
			
			cnt += dg(e[i]);
			maxx = max(maxx, st[e[i]]);
			
		}
	st[d] = maxx + 1;
	return cnt + st[d] + 2;
}
int main()
{
	freopen("tree.in","r", stdin);
	freopen("tree.out","w", stdout);
	cin >> T;
	while(T --)
	{
		memset(h, -1, sizeof(h));
		cin >> n >> m;
		for(int i = 2; i <= n; i ++ )
			{
				int a;
				cin >> a;
				if(a != i)
				add(a, i);
			}
		cout << dg(1) << endl;
	}
	return 0;
}
