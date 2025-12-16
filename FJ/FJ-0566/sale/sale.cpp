#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int ksm(int x,int y)
{
	int res = 1;
	while(y)
	{
		if(y&1) res = res*x%mod;
		x = x*x%mod;
		y >>= 1;
	}
	return res;
}
int n,m,c,t,a[5005],w[5005],ans;
int dp()
{
	int dp[50005];
	for(int i = 0;i <= m;i++) dp[i] = 0;
	for(int i = 1;i <= n;i++)
	{
		for(int j = m;j >= w[i];j--)
		{
			dp[j] = max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	return dp[m];
}
bool cmp(pair<double,int> x,pair<double,int> y)
{
	if(x.first == y.first) return a[x.second] > a[y.second];
	else return x.first > y.first;
}
int xiaor()
{
	int sum = 0,tot = 0;
	pair<double,int> b[5005];
	for(int i = 1;i <= n;i++) b[i] = {a[i]*1.0/w[i],i};
	sort(b+1,b+n+1,cmp);
	for(int i = 1;i <= n;i++)
	{
		if(tot+w[b[i].second] <= m)
		{
			sum += a[b[i].second];
			tot += w[b[i].second];
		}
	}
	return sum;
}
void dfs(int k)
{
	if(k == n+1)
	{
		ans += (xiaor() == dp());
		return;
	}
	w[k] = 1;
	dfs(k+1);
	w[k] = 2;
	dfs(k+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		sort(a+1,a+n+1);
		if(c == 16 || c == 18) cout << ksm(2,n)%mod << "\n";
		else if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15)
		{
			int ans = ksm(2,n);
			for(int i = 1;i <= n;i++)
			{
				for(int j = i+1;j <= n;j++)
				{
					if(a[i]+a[j] < a[n] && a[j]*2 > a[n]) ans = (ans-ksm(2,i-1)+mod)%mod;
				}
			}
			for(int i = 1;i <= n-1;i++) ans = (ans-(a[i]*2 > a[n])+mod)%mod;
			cout << ans << "\n";
		}
		else if(c == 17)
		{
			w[1] = 1;
			for(int i = 2;i <= n;i++) w[i] = 2;
			cout << (ksm(2,n)-(xiaor() != dp())+mod)%mod << "\n";
		}
		else
		{
			ans = 0;
			dfs(1);
			cout << ans << "\n";
		}
	}
	return 0;
}

