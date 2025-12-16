#include<bits/stdc++.h>
using namespace std;
int T,n,m,fa[8005],cnttop[8005],son[8005],val[8005],sz[8005];
bitset<8005> tag;
vector<int> d[8005];
long long ans;
void dfs1(int now)
{
	sz[now] = 1;
	for(int to:d[now])
	{
		dfs1(to);
		val[now] = max(val[now],val[to]+1);
		sz[now] += sz[to];
		if(sz[son[now]] < sz[to])
		{
			son[now] = to;
		}
	}
	return;
}
void dfs2(int now)
{
	if(son[now])
	{
		dfs2(son[now]);
		val[now] = val[son[now]]+1;
	}
	for(int to:d[now]) if(to^son[now])
	{
		dfs2(to);
		if(sz[to] <= cnttop[to]*(1))
		{
			tag[to] = 1;
			val[now] = val[to]+val[now]+1;
		}
	}	return;
}
void dfs3(int now)
{
	if(tag[now]) return;
	ans += val[now]+1;
	for(int to:d[now])
	{
		dfs3(to);
	}
	return;
}
void jia()
{
		ans = 0;
		memset(cnttop,0,sizeof cnttop);
		memset(son,0,sizeof son);
		memset(sz,0,sizeof sz);
		memset(val,0,sizeof val);
		tag.reset();
		
		for(int i(2);i <= n;++i)
		{
			cin >> fa[i];
			d[fa[i]].emplace_back(i);
		}
		dfs1(1);
		for(int i(1);i <= n;++i)
		{
			for(int j(fa[i]);j;j = fa[j]) ++cnttop[i];
		}
		dfs2(1);
		dfs3(1);
		cout << ans << "\n";
		
		for(int i(1);i <= n;++i)
		{
			d[i].clear();
		}
}
void dfs(int now)
{
	sz[now] = 1;
	for(int to:d[now])
	{
		dfs(to);
		sz[now] += sz[to];
	}
	return;
}
int color[8005];
set<int> s[8005];
long long tmp(0);
void update(int now)
{
	s[now].clear();
	s[now].emplace(color[now]);
	for(int to:d[now])
	{
		update(to);
		for(int num:s[to]) s[now].emplace(num);
	}
	int maxx(0);
	bool flag(0);
	for(int num:s[now])
		if(num != maxx)
		{
			tmp += maxx;
			flag = 1;
			break;
		}
		else ++maxx;
	if(!flag) tmp += maxx;
}
void baosou(int now)
{
	if(now == n+1)
	{
		tmp = 0;
		update(1);
		ans = max(ans,tmp);
		return;
	}
	for(int i(0);i <= sz[now]+1;++i)
	{
		color[now] = i;
		baosou(now+1);
	}
}
void baoli()
{
	memset(sz,0,sizeof sz);
	ans = 0;
	
	for(int i(2);i <= n;++i)
	{
		cin >> fa[i];
		d[fa[i]].emplace_back(i);
	}
	dfs(1);
	baosou(1);
	cout << ans << "\n";
	for(int i(1);i <= n;++i)
	{
		d[i].clear();
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(cin >> T;T;--T)
	{
		cin >> n >> m;
		if(n <= 9) baoli();
		else jia();
	}
}
