#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,T,n,m,a[5010],w[5010];
long long dp[20][20]={0},ans=0;
struct node{
	double com;
	long long val,cost;
	bool operator <(const node &x) const{
		if(x.com!=com) return x.com<com;
		return x.val<val; 
	}
};
long long qp(long long di,long long mi)
{
	long long res=1;
	while(mi)
	{
		if(mi&1) res=res*di%mod;
		di=di*di%mod;
		mi>>=1;
	}
	return res;
}
void solve1()
{
	long long p=qp(2,n);
	for(int g=0;g<p;g++)
	{
		long long sg=g;
		for(int i=1;i<=n;i++)		
		{
			if(sg&1) w[i]=2;
			else w[i]=1;
			sg>>=1;
		}
		
		
		
		
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
				dp[i][j]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				dp[i][j]=dp[i-1][j];
				if(j<w[i]) continue;
				dp[i][j]=max(dp[i-1][j-w[i]]+a[i],dp[i][j]);
			}
		}
		long long res=0,his=0,wi=m;
		for(int i=1;i<=n;i++) res=max(res,dp[i][m]);
		//cout<<res<<endl;
		
		
		
		node x[5010];
		for(int i=1;i<=n;i++) x[i].com=a[i]*1.0/w[i],x[i].val=a[i],x[i].cost=w[i];
		sort(x+1,x+1+n);
		for(int i=1;i<=n;i++)
		{
			//cout<<x[i].com<<' '<<x[i].val<<' '<<x[i].cost<<endl;
			if(wi>=x[i].cost) 
			{
				wi-=x[i].cost;
				his+=x[i].val;
			}
		}
		//cout<<his<<endl;
		if(res==his) ans++;
	}	
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		long long minx=1e9+10,maxx=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) 
		{
			scanf("%lld",&a[i]);
			minx=min(minx,a[i]);
			maxx=max(maxx,a[i]);
		}
		
		if(n<=10)
		{
			solve1();
			
		}
		else if(maxx==minx||m==2*n-1)
		{
			ans=qp(2,n);
		}
//		else if(m==2)
//		{
//			
//			
//		}
//		else if(m==2*n-1)
//		{
//			
//			
//		}
//		else if(maxx/2<minx)
//		{
//			
//			
//		}

		printf("%lld\n",ans);
		ans=0;
	}
	return 0;
}
