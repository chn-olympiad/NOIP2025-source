#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,t,mo=998244353,f,ans,res,n,m;
int a[5005],c[5005][5005],pt[5005];
struct goo
{
	int id,v,a,pr;
}g[12];
int dp[24];
bool cmp(goo a,goo b)
{
	if(a.v!=b.v)return a.v>b.v;
	if(a.a!=b.a)return a.a>b.a;
	return a.id<b.id;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	pt[0]=1;
	for(int i=1;i<=5000;i++)pt[i]=pt[i-1]*2%mo;
	for(int i=0;i<=5000;i++)c[i][0]=1;
	for(int i=1;i<=5000;i++)
		for(int j=1;j<=i;j++)
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mo;
	while(t--)
	{
		ans=0,f=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=a[i-1])f=0;
		}
		if(f)
		{
			cout<<pt[n]<<endl;continue;
		}
		for(int i=0;i<(1<<n);i++)
		{
			memset(dp,0,sizeof dp);
			res=0;
			for(int j=1;j<=n;j++)
			{
				g[j]={j,a[j],a[j],2};
				if((i>>(j-1))&1)
				{
					g[j].v*=2;
					g[j].pr--;
				}
			}
			for(int j=1;j<=n;j++)
				for(int kk=m;kk>=g[j].pr;kk--)
					dp[kk]=max(dp[kk],dp[kk-g[j].pr]+a[j]);
			sort(g+1,g+n+1,cmp);
			int t=m;
			for(int j=1;j<=n;j++)
			{
				if(t<g[j].pr)continue;
				t-=g[j].pr;
				res+=g[j].a;
			}
			if(res==dp[m])ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}
