#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+114;
const int M=998244353;
const int inf=0x3f3f3f3f;
int c,t;
int n,m;
ll a[N];
int flag[N];
ll ans,dp[114][114];
struct node
{
	double x;
	int id;
}f[N];
bool cmp(node xx,node yy)
{
	if(xx.x!=yy.x)//比性价比 
	{
		return xx.x>yy.x;
	}
	else if(a[xx.id]!=a[yy.id])//比原价 
	{
		return a[xx.id]>a[yy.id];
	}
	else//比编号 
	{
		return xx.id<yy.id;
	}
}
bool cmp2(node xx,node yy)
{
	if(a[xx.id]==a[yy.id])return flag[xx.id]<flag[yy.id];
	else return a[xx.id]>a[yy.id];
}
void dfs(int now)
{
	if(now==n+1)
	{
		memset(dp,0,sizeof dp);
		ll mo=m,sum=0,maxx=0;
		for(int i=1;i<=n;i++) 
		{
			for(int j=0;j<=m;j++)
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j]);
				if(j>=flag[i])
				{	
					dp[i][j]=max(dp[i][j],dp[i-1][j-flag[i]]+a[i]);
				}
			}
		}
		maxx=dp[n][m];
		for(int i=1;i<=n;i++)
		{
			f[i].x=double(a[i])*0.0001/double(flag[i])*1.0; 
			f[i].id=i;
		}
		sort(f+1,f+n+1,cmp);
		for(int i=1;i<=n;i++)
		{	
			if(mo>=flag[f[i].id])
			{
				mo-=flag[f[i].id];
				sum+=a[f[i].id];
			}
			else
			{
				break;
			}
		}
		if(sum>=maxx)
		{
			ans++;
			ans%=M;
		}
		return;
	}
	
	flag[now]=1;
	dfs(now+1);
	
	flag[now]=2;
	dfs(now+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m); 
		ans=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}

