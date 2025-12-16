#include<bits/stdc++.h>
using namespace std;
struct pri{
	int d;//第几个数，根据数组获得性价比
	int v; 
} p[5001];
long long int dp[1001][1999]={0};
int t,n,c,m,a[5001]={0},d[5001]={0},k;
int mm,x;//xjb
long long ans,an;
int y=1,ii;//18
bool cmp(pri &a, pri &b)
{
	if(a.v*(d[b.d]+1)==b.v*(d[a.d]+1))
	{
		return a.v>b.v;
	}
	return a.v*(d[b.d]+1)>b.v*(d[a.d]+1);
}
bool st()
{
	for(int j=1;j<=n;j++)
	{
		for(int b=1;b<=m;b++)
		{
			if(j==1 && b>=d[1]+1)
			{
				dp[1][b]=a[1];
			}
			if(j==1 && b<d[1]+1)
			{
				dp[1][b]=0;
			}
			if(j!=1 && b>=d[j]+1)
			{
				dp[j][b]=max(dp[j-1][b],dp[j-1][b-d[j]-1]+a[j]);
			}
			if(j!=1 && b<d[j]+1) 
			{
				dp[j][b]=dp[j-1][b];
			}
		}
	}
	/*if(d[1]==1 && d[2]==1 && d[3]==0)
	{
		for(int j=1;j<=n;j++)
	{
		for(int b=1;b<=m;b++)
		{
			printf("%d ",dp[j][b]);
		}
		printf("\n");
	}
	}*/
	//dp
	sort(p+1,p+n+1,cmp);
	/*if(d[1]==0 && d[2]==0 && d[3]==0)
	{
		printf("%d %d\n",p[1].d,p[1].v);
		printf("%d %d\n",p[2].d,p[2].v);
		printf("%d %d\n",p[3].d,p[3].v);
	}*/
	mm=m;
	x=1;
	an=0;
	while (mm>0 && x<=n)
	{
		if(mm>=d[p[x].d]+1)
		{
			an+=p[x].v;
			mm-=d[p[x].d]+1;
		}
		x++;
	}
	//printf("%d %d %d %d %d   : %lld %lld\n",d[1],d[2],d[3],d[4],d[5],an,dp[n][m]);
	return an==dp[n][m];
}
void pk(int dd,int l)//第几个后需要有几个2 
{
	//printf("%d %d\n",dd,l);
	if(l==0)
	{
		if(st()) ans++;
		ans%=998244353;
	}
	if(n-dd+1>=l && l>0)
	{
		for(int iii=dd;iii<=n;iii++)
		{
			d[iii]=1;
			pk(iii+1,l-1);
			d[iii]=0;
		}
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	scanf("%d %d",&c,&t);
	//printf("llll");
	for(k=0;k<t;k++)
	{
		scanf("%d %d",&n,&m);
		//18
		if(c==18)
		{
			for(int i=1;i<=n;i++)	
			{
				scanf("%d",&a[i]);
			}
			for(int i=0;i<=n;i++)
			{
				if(n-i<i) ii=n-i;
				y=1;
				for(int j=0;j<ii;j++)
				{
					y=y*(n-j)/(j+1);
				}
				ans=(y+ans)%998244353;
			}
			printf("%lld",ans);
		}
		else
		{
			
			for(int i=1;i<=n;i++)
			{
				scanf("%d",&a[i]);
				p[i].d=i;
				p[i].v=a[i];	
			}
			for(int i=0;i<=n;i++)
			{
				pk(1,i);
			}
			printf("%lld\n",ans);
		}
		ans=0;
	}
	return 0;
}
/*
0 1
5 8
770036350 385018175 349865773 306627646 385018175
*/
