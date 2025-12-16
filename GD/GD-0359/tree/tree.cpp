#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int T,n,m,ans,f[N],a[N];
vector<int> g[N];
set<int> s[N];
template<typename T> void read(T &x)
{
	x=0;
	char c=getchar();
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
}
template<typename T> void write(T x)
{
	if(x>9)write(x/10);
	putchar(x%10+48);
}
void dfs(int u)
{
	s[u].clear();
	s[u].insert(a[u]);
	for(int v:g[u])
	{
		dfs(v);
		for(int x:s[v])s[u].insert(x);
	}
	for(int i=0; i<=n; i++)
	{
		if(!s[u].count(i))
		{
			f[u]=i;
			break;
		}
	}
}
void solve(int u)
{
	if(u>n)
	{
		dfs(1);
		int t=0;
		for(int i=1; i<=n; i++)t+=f[i];
		ans=max(ans,t);
		return;
	}
	for(int i=0; i<n; i++)
	{
		a[u]=i;
		solve(u+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--)
	{
		read(n),read(m);
		for(int i=1; i<=n; i++)g[i].clear();
		for(int i=2; i<=n; i++)
		{
			int x;
			read(x);
			g[x].emplace_back(i);
		}
		ans=0;
		solve(1);
		write(ans),putchar('\n');
	}
	return 0;
}
