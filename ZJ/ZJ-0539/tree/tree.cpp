#include<bits/stdc++.h>
#define LL long long
#define PII pair<int, int>
using namespace std;
const int N = 8010;
int h[N], e[N << 1], ne[N << 1], idx, p[N];
int t, n, m, dep[N], s[N], hm;
void add(int a, int b){e[++ idx] = b, ne[idx] = h[a], h[a] = idx;}
void dfs1(int u, int fa)
{
	dep[u] = dep[fa] + 1, s[u] = 1;
	for(int i = h[u]; i; i = ne[i])
	{
		int j = e[i];
		if(j == p[u]) continue;
		dfs1(j, u);
		s[u] += s[j];
	}
}
PII dfs2(int u, int fa)
{
	//if(dep[u] == hm - 1) return {s[u] + 1, s[u] - 1};
	LL res = 0;int maxv = 0;
	for(int i = h[u]; i; i = ne[i])
	{
		int j = e[i];
		if(j == fa) continue;
		if(s[j] == 1)
		{
			res ++, maxv = s[u] - 1;
			break;
		}
		PII x = dfs2(j, u);
		res += x.first, maxv = max(maxv, x.second);
	}
	return {res + maxv + 2, maxv + 1};
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t --)
	{
		hm = idx = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) s[i] = 1, h[i] = dep[i] = 0;
		for(int i = 1; i <= 2 * n; i ++) e[i] = ne[i] = 0;
		for(int i = 2; i <= n; i ++) scanf("%d", &p[i]), add(p[i], i), add(i, p[i]);
		dfs1(1, 0);
		for(int i = 1; i <= n; i ++) hm = max(hm, dep[i]);
		PII x = dfs2(1, 0);
		cout << x.first << endl;
	}
	return 0;
}
