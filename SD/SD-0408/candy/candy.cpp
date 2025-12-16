//8:30 开T1 
//9:11 T1 70+
//9:52 T1 80+
//9:53 开T3
//10:09 T3 8
//10:46 T3 16
//10:47 开T2
//11:37 T2 24
//12:11 开T4
//12:27 T4可能5分
//彻底没招了 
//80+24+16+[0,5]=[120,125]
//OI生涯最后一场比赛了，打完就要猛学语数英物化政了 
//祝我whk顺利吧。三年后，山大见！ 

#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
const long long INF=1e18;
long long n,m,tot,dp[10005],tot2,x[N],y[N],val[N],flag=1,mi=INF,sum[N],flag2=1;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]!=y[i])flag=0;
		if(x[i]<y[i])flag2=0;
		val[i]=x[i]+y[i];
		mi=min(mi,val[i]);
	}
	if(m<=10000)
	{
		for(int i=0;i<=m;i++)dp[i]=-INF;
		dp[0]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=val[i];j<=m;j++)
			{
				if(dp[j-val[i]]==-INF)continue;
				dp[j]=max(dp[j],dp[j-val[i]]+2);
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=x[i];j--)
			{
				if(dp[j-x[i]]==-INF)continue;
				dp[j]=max(dp[j],dp[j-x[i]]+1);
			}
		}
		long long ans=0;
		for(int i=0;i<=m;i++)ans=max(ans,dp[i]);
		printf("%lld",ans);
	}
	else if(flag==1)
	{
		long long minx=INF;
		for(int i=1;i<=n;i++)minx=min(minx,x[i]);
		printf("%lld",m/minx);
	}
	else if(flag2==1)
	{
		long long ans=m/mi*2;
		long long s=m%mi;
		sort(x+1,x+n+1);
		for(int i=1;i<=n;i++)
		{
			if(s>=x[i])
			{
				s-=x[i];
				ans++;
			}
		}
		printf("%lld",ans);
	}
	else
	{
		long long ans=0;
		sort(x+1,x+n+1);
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+x[i];
		for(int k=0;k<=m/mi;k++)
		{
			long long s=m-k*mi;
			long long pos=upper_bound(sum+1,sum+n+1,s)-sum;
			pos--;
			ans=max(ans,k*2+pos);
		}
		printf("%lld",ans);
	}
	return 0;
}
