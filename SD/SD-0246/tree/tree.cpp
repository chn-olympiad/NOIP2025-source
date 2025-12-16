#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MX = 8e3 + 10;
int n,m;
int pa[MX];
int head[MX],nex[MX],to[MX],tot,rt;
int sz[MX],dep[MX];
ll ans;
bool vis[MX];
void add(int x,int y)
{
	to[++tot] = y,nex[tot] = head[x],head[x] = tot;
}
void dfs(int x,int fa)
{
	sz[x] = 1;
	dep[x] = dep[fa] + 1;
	if(dep[x] == m)
	{
		rt = fa;
	}
	for(int i = head[x];i;i = nex[i])
	{
		int y = to[i];
		if(y == fa) continue;
		dfs(y,x);
		sz[x] += sz[y];
	}
}
void dfss(int x,int k)
{
	if(x == 0) return;
	ans += k;
	vis[x] = 1;
	for(int i = head[x];i;i = nex[i])
	{
		int y = to[i];
		if(vis[y]) continue;
		if(sz[y] == 1) ans++;
		else ans += sz[y] + 1;
	}
	dfss(pa[x],k + 1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	int T;
	cin >> T;
	while(T--)
	{
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			dep[i] = 0;
			sz[i] = 0;
			vis[i] = 0;
			head[i] = 0;
		}
		ans = 0;
		for(int i = 1;i <= tot;i++) nex[i] = 0,to[i] = 0;
		tot = 0;
		for(int i = 2;i <= n;i++)
		{
			cin >> pa[i];
			add(pa[i],i);
		}
		dep[0] = -1;
		dfs(1,0);
		for(int i = head[rt];i;i = nex[i])
		{
			int y = to[i];
			vis[y] = 1;
		}
		ans++;
		dfss(rt,sz[rt]);
		cout << ans << '\n';
	}
	return 0;
}
