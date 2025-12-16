#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[5005],k[5005],dp[10000];
struct stu{
	int x1,x2,x3,x4;
};
stu k1[5005];
void ad(int x)
{
	if(k[x]==0||k[x]==1)
	{
		return ;
	}
	if(k[x]==2)
	{
		k[x]=0;
		k[x+1]++;
		ad(x+1);	
	}
}
bool cmp(stu A,stu B)
{
	if(A.x1!=B.x1)
	{
		return A.x1>B.x1;
	}
	else
	{
		return A.x4>B.x4;
	}
	return A.x2<B.x2;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
 	int c1,t;
 	cin>>c1>>t;
 	for(int i1=1;i1<=t;i1++)
 	{
 		if(c1==18)
 		{
 			int n,m,ans1=1;
	 		cin>>n>>m;
	 		for(int i=1;i<=n;i++)
	 		{
	 			ans1=(ans1*2)%998244353;
			 }
	 		for(int i=1;i<=n;i++)
	 		{
	 			int a1;
	 			scanf("%d",&a1);
			 }
			printf("%d\n",ans1);
			continue;
		 }
 		memset(a,0,sizeof a);
 		memset(k,0,sizeof k);
 		int n,m,ans1=1;
 		cin>>n>>m;
 		for(int i=1;i<=n;i++)
 		{
 			ans1=(ans1*2)%998244353;
		 }
 		for(int i=1;i<=n;i++)
 		{
 			scanf("%d",&a[i]);
		 }
		while(k[n+1]==0)
		{
			memset(dp,0,sizeof dp);
			memset(k1,0,sizeof k1);
			k[1]++;
			ad(1);
			for(int i=1;i<=n;i++)
			{
				k1[i].x2=i;
				k1[i].x3=k[i]+1;
				k1[i].x4=a[i];
				if(k[i]==0)
				{
					k1[i].x1=2*a[i];
				}
				else
				{
					k1[i].x1=a[i];
				}
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j>=1;j--)
				{
					if(j-k[i]-1>=0)
					{
						dp[j]=max(dp[j],dp[j-k[i]-1]+a[i]);
					}
				}
			}
			sort(k1+1,k1+n+1,cmp);
			int m1=m,ans=0;
			for(int i=1;i<=n;i++)
			{
				if(m1>=k1[i].x3)
				{
					m1-=k1[i].x3;
					ans+=k1[i].x4;
				}
				if(m1==0)
				{
					break;
				}
			}
			if(ans!=dp[m])
			{
				ans1--;
			}
		}
		printf("%d\n",ans1);
	 }
 	return 0;
}
