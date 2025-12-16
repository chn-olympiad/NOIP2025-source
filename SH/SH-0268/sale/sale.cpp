//40pts
#include <bits/stdc++.h>
#define ll long long
#define mod 998244353
using namespace std;
ll c,t,n,m,a[5005],cnt,ans;
struct item
{
	ll ori,sale,id;
}b[5005];
bool cmp(item a,item b)
{
	if(fabs(a.ori*1.0/a.sale-b.ori*1.0/b.sale)<1e-5)
	{
		if(a.ori==b.ori) return a.id<b.id;
		return a.ori>b.ori;
	}
	return a.ori*1.0/a.sale>b.ori*1.0/b.sale;
}
bool check()
{
	item p[21];
	memcpy(p,b,sizeof(p));
	sort(p+1,p+n+1,cmp);
	ll ans1=0,mm=m,dp[21][41][2];
	for(int i=1;i<=n;i++)
		if(mm>=p[i].sale)
		{
			mm-=p[i].sale;
			ans1+=p[i].ori;
		}
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=m;i++)
		for(int j=1;j<=n;j++)
		{
			if(i<p[j].sale)
			{
				dp[j][i][0]=max(dp[j-1][i][0],dp[j-1][i][1]);
				dp[j][i][1]=0;
				continue;
			}
			dp[j][i][0]=max(dp[j-1][i][0],dp[j-1][i][1]);
			dp[j][i][1]=dp[j][i-p[j].sale][0]+p[j].ori;
		}
	return max(dp[n][m][0],dp[n][m][1])==ans1;
}
void dfs(ll dep)
{
	if(dep>n)
	{
		cnt+=check();
		cnt%=mod;
		return;
	}
	for(int i=1;i<=2;i++)
	{
		b[dep].sale=i;
		dfs(dep+1);
	}
}
ll qpow(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)
		{
			ans*=a%mod;
			ans%=mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ans%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			b[i].ori=a[i];
			b[i].id=i;
		}
		if(c<=5)
		{
			cnt=0;
			dfs(1);
			printf("%lld\n",cnt);
		}
		else if(m==2)
		{
			ans=0;
			sort(a+1,a+n+1);
			auto it=upper_bound(a+1,a+n+1,a[n]/2);
			for(int i=it-a;i<n;i++)
				for(int j=1;j<i;j++)
				{
					if(a[i]+a[j]>=a[n]) break;
					ans=(ans+qpow(2,j-1))%mod;
				}
			ans+=n-(it-a);
			printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
		}
		else printf("%lld\n",qpow(2,n));
	}
	return 0;
}

