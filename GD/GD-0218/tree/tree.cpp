#include<bits/stdc++.h>
using namespace std;
const int N=8005,M=805;
int T,n,m,p[N],d[N],sz[N],mxd[N],a[N],dfn[N],tim[N],mex[N],t,cnt[N];
long long ans;
basic_string<int> G[N];
void dfs(int u)
{
	dfn[++t]=u;
	tim[u]=t;
	sz[u]=1;
	for(int v:G[u])
	{
		dfs(v);
		sz[u]+=sz[v];
		mxd[u]=max(mxd[v],mxd[u]);
	}
}
void ddfs(int x)
{
//	cout<<x<<'\n';
	if(x<0)
	{
		long long res=0;
		for(int i=1;i<=n;i++)
			res+=mex[i];
//		if(res>ans)
//		{
//			for(int i=1;i<=n;i++)
//				cout<<a[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++)
//				cout<<mex[i]<<' ';
//			cout<<'\n';
//		}
		ans=max(ans,res);
		return;
	}
	int mx=0;
	for(int i=x+1;i<=x+sz[dfn[x]]-1;i++)
	{
		cnt[a[i]]=1;
		while(cnt[mx]) mx++;
	}
	for(int i=x+1;i<=x+sz[dfn[x]]-1;i++)
		cnt[a[i]]=0;
	a[x]=mx;
	mex[x]=mx+1;
	ddfs(x-1);
	mex[x]=mx;
	for(int i=mx+1;i<sz[p[dfn[x]]];i++)
		{a[x]=i;ddfs(x-1);}
}
void solve()
{
	cin>>n>>m;d[1]=0;ans=0;sz[0]=n;
	for(int i=2;i<=n;i++)
		cin>>p[i],G[p[i]]+=i,mxd[i]=d[i]=d[p[i]]+1;
	if(m==1) {cout<<n+1<<'\n';return;}
	dfs(1);
	for(int i=1;i<=n;i++)
		ans+=(mxd[i]-d[i]+1);
	ddfs(n);
	cout<<ans<<'\n';
}
void reset()
{
	t=0;
	for(int i=1;i<=n;i++)
		G[i].clear();
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>T;
	while(T--) solve(),reset();
}
