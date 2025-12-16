#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5,mod=998244353;
int n,m;
ll dp[N][2];
ll a[N];
bool cmp1(ll x,ll y)
{
	return x>y;
}
void solve()
{
	
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",a+i);
	}	
	sort(a+1,a+n+1,cmp1);
	
	for(int i=1;i<=n;i++)	dp[i][0]=dp[i][1]=0;
	a[0]=4000000000;
	dp[0][0]=1;
	for(int i=1;i<=n;i++)
	{
		if(a[i]*2<=a[i-1])
		{
			dp[i][1]=(dp[i-1][0]+dp[i-1][1])%mod;
			dp[i][0]=(dp[i-1][0]+dp[i-1][1])%mod;
		}
		else
		{
			dp[i][1]=dp[i-1][1];
			dp[i][0]=(dp[i-1][0]+dp[i-1][1])%mod;
		}
	}
	//for(int i=1;i<=n;i++)	cout<<dp[i][0]<<" "<<dp[i][1]<<endl;
	cout<<(dp[n][1]+dp[n][0])%mod<<'\n';
}
int c,t;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		solve();
	}	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
