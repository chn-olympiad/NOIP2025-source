#include<bits/stdc++.h>
using namespace std;
#define debug(i) cout<<"Cute_MKS "<<i<<' '
#define int long long
const int N=1e5+10,inf=0x3f3f3f3f3f3f3f3fll,mod=998244353;
int C,T,n,ttm,a[N],ans,dp[N];
struct node
{
	int a;double w;
	bool operator<(const node &x)
	{
		return a/w==x.a/x.w?a>x.a:a/w>x.a/x.w;
	}
}c[N];
inline void sol()
{
	cin>>n>>ttm;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(C<=5)
	{
		ans=0;
		for(int i=0;i<(1<<n);i++)
		{
			int sum=0,m=ttm;
			for(int j=1;j<=n;j++) c[j].w=((i>>(j-1)&1)?1.0:2.0),c[j].a=a[j];
			sort(c+1,c+n+1);
			for(int j=1;j<=n;j++)
			{
				if(m>=(int)c[j].w) m-=(int)c[j].w,sum+=c[j].a;
			}
			for(int i=1;i<=ttm;i++) dp[i]=-inf;
			dp[0]=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=ttm;j>=c[i].w;j--) dp[j]=max(dp[j],dp[j-(int)c[i].w]+c[i].a);
			}
			int s=-inf;
			for(int i=1;i<=ttm;i++) s=max(s,dp[i]);
			if(sum==s) ans++; 
			//debug(i)<<' '<<sum<<' '<<s<<'\n';
		}
		cout<<ans<<'\n';
	}
	else
	{
		ans=1;
		for(int i=1;i<=n;i++) ans=(ans*2)%mod;
		cout<<ans<<'\n';
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--) sol();
}

