#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;;
int c,t,n,m,a[N],dp[25];
struct Node
{
	int yj,id,w;
	double xjb;
}q[N];
bool cmp(Node x,Node y)
{
	if(x.xjb==y.xjb)
	{
		if(x.yj==y.yj) return x.id<y.id;
		return x.yj>y.yj;
	}
	return x.xjb>y.xjb;
}
int qpow(int a,int b)
{
	int s=1;
	while(b)
	{
		if(b&1) s=s*a%mod;
		a=a*a%mod,b>>=1;
	}
	return s;
}
signed main()
{
//	system("fc sale3.ans sale.out");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int pp;
		cin>>n>>m;
		pp=m;
		int mi=1e9,jl;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			mi=min(mi,a[i]);
		}
		if(c==16||c==17||c==18)
		{
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		if(c<=5)
		{
			int cs=pow(2,n)-1,ans=0;
			for(int i=0;i<=cs;i++)
			{
				m=pp;
				int er[25],cnt=0,td=i;
				memset(er,0,sizeof(er));
				while(td)
				{
					er[++cnt]=td%2;
					td/=2;
				}
				for(int j=1;j<=n;j++)
				{
					int ww=er[j]+1;
					q[j].xjb=a[j]*1.0/ww;
					q[j].yj=a[j];
					q[j].id=j;
					q[j].w=ww;
				}
				sort(q+1,q+n+1,cmp);
				int zh=0,now=m,zd=0;
				for(int j=1;j<=n;j++)
				{
					if(now>=q[j].w)
					{
						now-=q[j].w;
						zh+=q[j].yj;
					}
				}
				memset(dp,0,sizeof(dp));
				int mm=0;
				for(int k=1;k<=n;k++)
				{
					for(int j=m;j>=q[k].w;j--)
					{
						dp[j]=max(dp[j],dp[j-q[k].w]+q[k].yj);
						mm=max(mm,dp[j]);
					}
				}
				if(mm==zh) ans++;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 1
10 18
456 11451 7898 78945 4854 468487 465468 45648 435 4658 156
*/
