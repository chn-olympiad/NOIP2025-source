#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,n,m,dp[10000],xg[10000],sd[10000],h[10000],l,siz[10000],ma,ans;
struct bs{
	int t,n;
}e[20000];
void cr(int x,int y)
{
	e[++l].t=y;
	e[l].n=h[x];
	h[x]=l;
}
void dfs(int x,int fa)
{
	int am=0;
	siz[x]=1;
	dp[x]=1;
	xg[x]=0;
	for(int i=h[x];i;i=e[i].n)
	{
	  sd[e[i].t]=sd[x]+1;
	  ma=max(sd[e[i].t],ma);
	  dfs(e[i].t,x);
	  xg[x]+=(xg[e[i].t]==1); 
	  am=max(am,dp[e[i].t]);
	  siz[x]+=siz[e[i].t];
	}
	ans+=am+1;
	if(am==1)
	  xg[x]--;
	dp[x]=xg[x]+am+1;
	xg[x]=h[x]==0?1:0;
	return;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int x;
	cin>>t;
	while(t)
	{
		t--;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
		  cin>>x;
		  cr(x,i);
		}
		ans=0;
		ma=0;sd[1]=0;dfs(1,1);
		if(ma==1)
		{
		  cout<<n+1<<endl;
		  continue;
		}
		if(ma==n-1)
		{
		  cout<<(n*n-n)/2<<endl;
		  continue;
		}
		cout<<ans<<endl;
	}
	return 0;
}

