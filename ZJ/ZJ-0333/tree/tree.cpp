#include<bits/stdc++.h>
#define rint register int
using namespace std;
const int N=100005;
int T,n,m,ans,f[N],a[N];
vector<int>g[N];
void read(rint &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
void dfs(int x)
{
	int cnt=0;
	for(rint i=0;i<g[x].size();i++)
	{
		int y=g[x][i];
		if(!g[y].size()) cnt++;
		else dfs(y);
		a[x]=max(a[x],a[y]);
	}
	if(cnt==g[x].size())
	{
		a[x]=g[x].size();
		ans+=a[x]+2;
	}
	else
	{
		a[x]+=cnt+1;
		ans+=a[x]+1;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	for(;T;T--)
	{
		read(n);read(m);
		ans=0;
		for(rint i=1;i<=n;i++) g[i].clear();
		memset(a,0,sizeof a);
		for(rint i=2;i<=n;i++)
		{
			read(f[i]);
			g[f[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
