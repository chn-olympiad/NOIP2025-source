#include<bits/stdc++.h>
using namespace std;
int n,m;
int fa[8005];
int w[20005][2],a[8005],cnt1;
void in(int x,int y)
{
	cnt1++;
	w[cnt1][0]=y;
	w[cnt1][1]=a[x];
	a[x]=cnt1;
}
int b[8005],dfn[8005],cnt,dep[8005];
int siz[8005];
bool mexn[8005];
int ans=0;
void dg(int x)
{
	dep[x]=dep[fa[x]]+1;
	int z=a[x]; int maxn=0;
	while(z)
	{
		dg(w[z][0]);
		maxn=max(maxn,siz[w[z][0]]);
		z=w[z][1];
	}
	if(dep[x]==1) ans+=maxn+1;
	if(dep[x]==2)
	{
		if(a[x]>0) ans++;
		ans+=siz[x];
	}
}
void dfs(int x)
{
	int z=a[x]; siz[x]=1; dfn[x]=++cnt;
	while(z)
	{
		dfs(w[z][0]);
		siz[x]+=siz[w[z][0]];
		z=w[z][1];
	}
}
int mex(int l,int r)
{
	for(int i=0;i<=r-l+1;i++) mexn[i]=0;
	for(int i=l;i<=r;i++)
	{
		mexn[b[i]]=1;
	}
	for(int i=0;i<=r-l+1;i++)
	{
		if(mexn[i]==0) return i;
	}
}
void bl(int x)
{
	if(x==n)
	{
		int res=0;
		for(int i=1;i<=n;i++)
		{
			res+=mex(dfn[i],dfn[i]+siz[i]-1);
		}
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++)
	{
		b[x+1]=i; bl(x+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; cin>>T;
	for(int iii=1;iii<=T;iii++)
	{
		cin>>n>>m;
		cnt1=0; ans=0;
		for(int i=1;i<=n;i++) a[i]=0;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i]; in(fa[i],i);
		}
		if(m==1)
		{
			cout<<n+1<<'\n';
			continue;
		}
		cnt=0; dfs(1);
		if(m==2)
		{
			dg(1); cout<<ans<<'\n';
			continue;
		}
		ans=0; bl(0);
		cout<<ans<<'\n';
	}
	return 0;
}
