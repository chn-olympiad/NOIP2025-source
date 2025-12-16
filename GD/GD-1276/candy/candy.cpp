#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
typedef long long ll;
const int N=1e5+100,M=1e4+100,INF=2e9;
int n,p;
ll m,a[N],b[N],dp[M],mi=INF,mi2=INF,ans;
bool sp_a=true,sp_b=true;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	if(m>10000)
	{
		for(int i=1;i<=n;i++)
		{
			scanf("%lld%lld",&a[i],&b[i]);
			if(a[i]!=b[i]) sp_a=false;
			if(a[i]<b[i]) sp_b=false;
			mi2=min(mi2,a[i]+b[i]);
			mi=min(mi,a[i]);
		}
		//printf("%lld\n",mi2);
		if(sp_a) printf("%lld",m/mi2);
		else if(sp_b)
		{
			ans=m/mi2*2;
			m=m%mi2;
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++) 
			{
				if(m>=a[i]) m-=a[i],ans++;
			}
			printf("%lld",ans);
		}
		else
		{
			sort(a+1,a+n+1);
			for(int i=2;i<=n;i+=2)
			{
				if(a[i]+a[i-1]<mi2&&m>=a[i]+a[i-1]) m-=a[i]+a[i-1],ans+=2,p=i;
			}
			ans+=m/mi2*2;
			m=m%mi2;
			sort(a+1,a+n+1);
			for(int i=p+1;i<=n;i++) 
			{
				if(m>=a[i]) m-=a[i],ans++;
			}
			printf("%lld",ans);
		}
		return 0;
	}
	for(int i=1;i<=n;i++) 
	{
		scanf("%lld%lld",&a[i],&b[i]);
		//w:a v:1
		for(int j=m;j>=a[i];j--) dp[j]=max(dp[j],dp[j-a[i]]+1);
		//w:a+b v:2
		for(int j=a[i]+b[i];j<=m;j++) dp[j]=max(dp[j],dp[j-a[i]-b[i]]+2);
	}
	printf("%lld",dp[m]);
	return 0;
}
