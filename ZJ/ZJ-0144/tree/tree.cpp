#include<bits/stdc++.h>
#define int long long
#define sn 1000005
using namespace std;
int temptation,n,m,in[5],dp[25][20005],ans;
namespace graph{
	int to[sn],nxt[sn],hd[sn],siz[sn],cn;
	void ae(int x,int y)
	{
		cn++;
		to[cn]=y;
		nxt[cn]=hd[x];
		hd[x]=cn;
	}
}
using namespace graph;
//void adfs(int nw)
//{
//	siz[nw]=1;
//	for(int i=hd[nw];i;i=nxt[i])
//	{
//		int v=to[i];
//		adfs(v);
//		siz[nw]+=siz[v];
//	}
//}
//void bdfs(int nw)
//{
//	int tem=0,sum=0;
//	for(int i=hd[nw];i;i=nxt[i])
//	{
//		int v=to[i];
//		bdfs(v);
//		for(int j=(1<<siz[nw])-1;j>=0;j--)
//		{
//			for(int k=(1<<siz[v])-1;k>=0;k--)
//			{
//				dp[nw][j|k]=max(dp[nw][j|k],dp[nw][j]+dp[v][k]);
//			}
//		}
//	}
//	for(int k=(1<<siz[nw])-1;k>=0;k--)
//	{
//		bool fl=true;
//		for(int i=0;i<=siz[nw];i++)
//		{
//			if(!((k>>i)&1))
//			{
//				if(fl)
//				{
//					dp[nw][k|(1<<i)]=max(dp[nw][k]+i,dp[nw][k|(1<<i)]);
//					fl=false;
//				}
//				else
//				{
//					dp[nw][k|(1<<i)]=max(dp[nw][k],dp[nw][k|(1<<i)]);
//				}
//			}
//		}
//	}
//}
int lin[sn],mit[sn],lm[sn];
void dfsss(int nw)
{
	mit[nw]=0,lm[nw]=0;
	for(int i=hd[nw];i;i=nxt[i])
	{
		int v=to[i];
		dfsss(v);
		lm[nw]+=lm[v];
		mit[nw]|=mit[v];
	}
	mit[nw]|=(1<<lin[nw]);
	for(int i=0;i<=n;i++)
	{
		if(!((mit[nw]>>i)&1))
		{
			lm[nw]+=(i);
			break;
		}
	}
}
void baoli(int nw)
{
	if(nw==n+1)
	{
		dfsss(1);
		ans=max(lm[1],ans);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		lin[nw]=i;
		baoli(nw+1);
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		cin>>in[0];
		ae(in[0],i);
	}
	baoli(1);
//	adfs(1),bdfs(1);
//	for(int k=0;k<(1<<n);k++)
//	{
//		ans=max(ans,dp[1][k]);
//	}
	cout<<ans<<'\n';
}
void init()
{
	ans=0;
	memset(dp,0,sizeof dp);
	memset(hd,0,sizeof hd);
	cn=0;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>temptation;
	while(temptation--)
	{
		init();
		solve();
	}
	return 0;
}
