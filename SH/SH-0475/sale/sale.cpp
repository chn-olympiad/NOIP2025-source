#include<bits/stdc++.h>
using namespace std;

const int N=310,MOD=998244353;
int n,m;
struct node{
	int num;
	long long org;
	bool prc;
	friend bool operator <(const node s1,const node s2)
	{
		long long cmp1=s1.org,cmp2=s2.org;
		if(s1.prc&&!s2.prc) cmp2=cmp2<<1;
		if(s2.prc&&!s1.prc) cmp1=cmp1<<1;
		if(cmp1==cmp2) return s1.num<s2.num;
		return cmp1>cmp2;
	}
};
long long a[N]={0};
node tmp[N]={0};
long long dp[N][(N<<1)+10]={0};
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",a+i);
		}
		int ans=0;
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=1;j<=n;j++)
			{
				tmp[j].num=j;
				tmp[j].org=a[j];
				tmp[j].prc=1&(i>>(j-1));
			}
			sort(tmp+1,tmp+n+1);
			int mny=m;
			long long cnt1=0;
			for(int j=1;j<=n;j++)
			{
				if(tmp[j].prc)
				{
					if(mny>=2)
					{
						mny-=2;
						cnt1+=tmp[j].org;
					}
				}
				else
				{
					if(mny>=1)
					{
						mny-=1;
						cnt1+=tmp[j].org;
					}
				}
				if(mny==0) break;
			}
			for(int j=1;j<=n;j++)
			{
				for(int k=1;k<=m;k++)
				{
					dp[j][k]=max(dp[j][k-1],dp[j-1][k]);
					if(tmp[j].prc)
					{
						if(k>=2) dp[j][k]=max(dp[j][k],dp[j-1][k-2]+tmp[j].org);
					}
					else dp[j][k]=max(dp[j][k],dp[j-1][k-1]+tmp[j].org);
				}
			}
			if(dp[n][m]<=cnt1) 
			{
				ans=(ans+1)%MOD;
			}
			
			//cout<<endl<<cnt1<<" "<<dp[n][m]<<endl<<endl;
		}
		printf("%d\n",ans);
	}
	
	return 0;
}
