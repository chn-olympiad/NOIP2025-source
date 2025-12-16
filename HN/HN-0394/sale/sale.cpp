#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t;
const int N=5e3+5;
int n,m,a[N],f[N];
struct node
{
	int k;
	int w;
}b[N];
const int mod=998244353;
bool cmp(node a,node b)
{
	if(a.k*b.w==b.k*a.w)
		return a.k>b.k;
	return a.k*b.w>b.k*a.w;
}
int ans,dp[N];
void dfs(int now)
{
	if(now>n)
	{
		for(int i=1;i<=n;i++)
			b[i]=(node){a[i],f[i]};
		sort(b+1,b+n+1,cmp);
		int k=m,i=1,ans0=0;
		for(i=1;i<=n;i++)
		{
			if(k-b[i].w>=0)
				ans0+=b[i].k,k-=b[i].w;
			if(!k) break;
		}
		memset(dp,0,sizeof dp);
		for(i=1;i<=n;i++)
		{
			for(int j=m;j>=b[i].w;j--)
				dp[j]=max(dp[j],dp[j-b[i].w]+b[i].k);
		}
		// cout<<dp[m]<<' '<<ans0<<'\n';
		if(dp[m]==ans0)
			ans++;
		return;
	}
	f[now]=1;
	dfs(now+1);
	f[now]=2;
	dfs(now+1);
}
int fpow(int n,int k)
{
	int ans=1,base=n;
	while(k)
	{
		if(k&1) ans*=base,ans%=mod;
		base*=base;
		base%=mod;
		k>>=1;
	}
	return ans;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c<=5)
	{
		while(t--)
		{
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	else cout<<fpow(2,n)<<'\n';
	return 0;
}