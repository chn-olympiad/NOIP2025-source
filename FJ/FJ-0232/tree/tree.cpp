#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define ms(a,b) memset(a,b,sizeof(a))
#define fi first
#define se second
#define endl '\n'
#define mk make_pair

inline int read()
{
	int f = 1, x = 0;
	char ch = getchar();
	while(ch > '9' || ch < '0')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch <= '9' && ch >= '0')
	{
		x = (x<<1) + (x<<3) + (ch^48);
		ch = getchar();
	}
	return x*f;
}

int T;
int n, m;
int p[8010];
vector<int> e[8010];
int sz[8010];
int ans = 0;

inline void dfs(int u, int fa)
{
//	sz[u] = 0;
	if(!e[u].size())
	{
		if(!sz[fa]) ++ans;
		++sz[fa];
//		cout << u << ' ' << ans << endl;
		return;
	}
	for(int v : e[u]) dfs(v,u);
	++sz[u];
	sz[fa] = max(sz[fa],sz[u]);
	ans += sz[u];
//	cout << u << ' ' << ans << endl;
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T = read();
	while(T--)
	{
		n = read(), m = read();
		for(int i = 1;i <= n;++i) e[i].clear();
		ms(sz,0);
		ans = 0;
		for(int i = 2;i <= n;++i) p[i] = read(), e[p[i]].pb(i);
		dfs(1,0);
		cout << ans << endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
