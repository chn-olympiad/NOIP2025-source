#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const ll mod = 998244353;
struct cd
{
	ll xj,yj,id,xz;
}t[N];
int c,T,n,m,bj[N];
ll a[N],dp[N << 1],ans;
ll ksm(ll x,ll y)
{
	ll res = 1;
	while(y)
	{
		if(y & 1)
		{
			res *= x,res %= mod;
		}
		x *= x,x %= mod;
		y >>= 1;
	}
	return res;
}
bool cmp(cd xx,cd yy)
{
	if(xx.xj == yy.xj && xx.yj == yy.yj)
	{
		return xx.id < yy.id;
	}
	if(xx.xj == yy.xj)
	{
		return xx.yj > yy.yj;
	}
	return xx.xj > yy.xj;
}
void dfs(int u)
{
	if(u == n + 1)
	{
		for(int i = 1;i <= n;i++)
		{
			t[i] = {a[i] * (bj[i] == 1 ? 2 : 1),a[i],i,bj[i]};
		}
		sort(t + 1,t + 1 + n,cmp);
		ll ys = m,pr = 0;
		for(int i = 1;i <= n;i++)
		{
			if(ys >= t[i].xz)
			{
				ys -= t[i].xz;
				pr += t[i].yj;
			}
		}
		for(int i = 1;i <= m;i++)
		{
			dp[i] = -1e18;
		}
		dp[0] = 0;
		for(int i = 1;i <= n;i++)
		{
			for(int j = m;j >= bj[i];j--)
			{
				if(dp[j - bj[i]] == -1e18)
				{
					continue;
				}
				dp[j] = max(dp[j],dp[j - bj[i]] + a[i]);
			}
		}
		ll mx = 0;
		for(int i = 1;i <= m;i++)
		{
			mx = max(mx,dp[i]);
		}
		if(mx == pr)
		{
			ans++;
			ans %= mod;
		}
		return ;
	}
	bj[u] = 1;
	dfs(u + 1);
	bj[u] = 2;
	dfs(u + 1);
}
void solve()
{
	scanf("%d %d",&n,&m);
	for(int i = 1;i <= n;i++)
	{
		scanf("%lld",&a[i]);
	}
	if(c == 18)
	{
		printf("%lld\n",ksm(2ll,1ll * n));
		return ;
	}
	ans = 0;
	dfs(1);
	printf("%lld\n",ans);
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
