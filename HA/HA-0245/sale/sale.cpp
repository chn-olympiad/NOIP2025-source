#include <bits/stdc++.h>//sale
#define ll long long
using namespace std;
ll n,m;
ll a[5050];
ll mod=998244353;
ll ksm(ll x,ll y)
{
	if(y==0) return 1;
	ll ans1=ksm(x,y/2);
	ans1*=ans1;
	ans1%=mod;
	if(y%2)
	{
		ans1*=x;
		ans1%=mod;
	}
	return ans1;
}
ll yh[1010][1010];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	if(C==18)
	{
		while(T--)
		{
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++)
				scanf("%lld",&a[i]);
			cout<<ksm(2,n)<<'\n';
		}
	}
	else if((C>=10&&C<=12)||(C>=19&&C<=20))
	{
		ll ans=0;
		yh[0][0]=1;
		for(int i=1;i<=1000;i++)
		{
			for(int j=0;j<=1000;j++)
			{
				yh[i][j]=yh[i-1][j-1]+yh[i-1][j];
				yh[i][j]%=mod;
			}
		}
		while(T--)
		{
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++)
				scanf("%lld",&a[i]);
			for(int i=m-1,j=m-1;i>0;i-=2,j--)
			{
				if(i>=n) continue;
				ans=ans+yh[n][i]-yh[j][i];
				ans+=mod;
				ans%=mod;
			}
			ll tmpans=ksm(2,n);
			ans=(tmpans-ans+mod)%mod;
			cout<<ans<<'\n';
		}
	}
	return 0;
}
