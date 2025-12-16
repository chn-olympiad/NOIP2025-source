#include<bits/stdc++.h>
#define LL long long
#define rep(i,a,b,g) for(LL i=a;i<=b;i+=g)
#define rem(i,a,b,g) for(LL i=a;i>=b;i-=g)
#define MOD 998244353
using namespace std;
LL n,m,a[5010],b[5010],f[5010],cc,mc,tt,mst,dp[10010],id[5010];
bool cmp(LL x,LL y)
{
	if(b[x]!=b[y])return b[x]>b[y];
	if(a[x]!=a[y])return a[x]>a[y];
	return x<y;
}
void dfs(LL p)
{
	if(p==n+1)
	{
		mc=0;
		rep(i,1,m,1)dp[i]=0;
		rep(i,1,n,1)
		{
			rem(j,m,f[i],1)
			{
				dp[j]=max(dp[j],dp[j-f[i]]+a[i]);
			}
		}
		rep(i,1,m,1)
		{
			mc=max(mc,dp[i]);
		}
		tt=mst=0;
		rep(i,1,n,1)
		{
			b[i]=a[i]/f[i];
			id[i]=i;
		}
		sort(id+1,id+n+1,cmp);
		rep(i,1,n,1)
		{
			if(mst+f[id[i]]<=m)
			{
				mst+=f[id[i]];
				tt+=a[id[i]];
			}
		}
		cc+=(mc==tt);
		return;
	}
	f[p]=1;
	dfs(p+1);
	f[p]=2;
	dfs(p+1);
}
void sol()
{
	cin>>n>>m;
	rep(i,1,n,1)
	{
		cin>>a[i];
		a[i]*=2;
	}
	cc=0;
	dfs(1);
	cout<<cc<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	LL T;
	cin>>T>>T;
	while(T--)sol();
	return 0;
}
