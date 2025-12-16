#include<stdio.h>
#include<algorithm>
//80
namespace mns{
struct R
{
	int x;
	int y;
	int p;
} r[100000];
int cmp1(struct R r1,struct R r2)
{
	return r1.x<r2.x;
}
int min(int a,int b)
{
	return a<b?a:b;
}
int max(int a,int b)
{
	return a>b?a:b;
}
int dp[100001][2];
void main()
{
	int n,i,j,p,mp,AB;
	long long m,ans;
	scanf("%d%lld",&n,&m);
	mp=2e9;
	AB=1;
	for(i=0;i<n;++i)
	{
		scanf("%d%d",&r[i].x,&r[i].y);
		p=r[i].x+r[i].y;
		AB=AB&&r[i].x>=r[i].y;
		mp=min(p,mp);
	}
	if(AB)
	{
		std::sort(r,r+n,cmp1);
		ans=m/mp*2;
		m=m%mp;
		for(i=0;i<n;++i)
		{
			if(r[i].x<=m)
			{
				m-=r[i].x;
				ans++;
			}
		}
	}
	else
	{
		for(i=0;i<n;++i)
		{
			for(j=0;j<=m;++j)
			{
				dp[j][0]=max(dp[j][0],dp[j][1]);
//				printf("%d ",dp[j][0]);
				dp[j][1]=0;
			}
//			printf("\n");
			for(j=r[i].x;j<=m;++j)
			{
				dp[j][1]=max(dp[j][1],dp[j-r[i].x][0]+1);//x->y
				if(j>=r[i].y)
				{
					dp[j][0]=max(dp[j][0],dp[j-r[i].y][1]+1);//y->x
				}
			}
		}
		for(j=0;j<=m;++j)
		{
			ans=max(ans,max(dp[j][0],dp[j][1]));
		}
	}
	printf("%lld",ans);
}}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	mns::main();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
