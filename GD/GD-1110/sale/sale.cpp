#include<iostream>
#include<cstring>
using namespace std;

const int MOD = 998244353;
int n,m,a[5005];

long long w[15],dp[25],ans;
long double pri[15];

long long quick_pow(long long a,long long b){
	if(b == 0)
	{
		return 1;
	}
	if(b % 2 == 0)
	{
		long long t = quick_pow(a,b / 2);
		return t * t % MOD;
	}
	if(b != 1)
	{
		return a * quick_pow(a,b - 1) % MOD;
	}
	return a;
}

void dfs(int k){
	if(k > n)
	{
		memset(dp,0,sizeof(dp));
		long long money = m,cnt = 0,dp_ans = 0;
		for(int i = 1;i <= n;i += 1)		//背包求最优解 
		{
			pri[i] = 1.0 * a[i] / w[i];
			for(int j = m;j >= 1;j -= 1)
			{
				if(j >= w[i])
				{
					dp[j] = max(dp[j],dp[j - w[i]] + a[i]);
				}
			}
		}
		for(int i = 1;i <= m;i += 1)
		{
			dp_ans = max(dp_ans,dp[i]);
		}
		for(int i = 1;i <= n;i += 1)		//求按性价比贪心的收益 
		{
			long double mx = 0;
			int mxi = 0;
			for(int j = 1;j <= n;j += 1)
			{
				if(mx < pri[j] || (mx == pri[j] && a[j] > a[mxi]))
				{
					mx = pri[j];
					mxi = j;
				}
			}
			pri[mxi] = 0;
			if(money >= w[mxi])
			{
				money -= w[mxi];
				cnt += a[mxi];
			}
		}
		if(cnt == dp_ans)					//如果贪心可以取得最大值 
		{
			ans += 1;
			ans %= MOD;
		}
	}
	else
	{
		w[k] = 1;
		dfs(k + 1);
		w[k] = 2;
		dfs(k + 1);
	}
	return;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		bool A = true; 
		cin>>n>>m;
		for(int i = 1;i <= n;i += 1)
		{
			cin>>a[i];
			A &= (i == 1 || a[i] == a[i - 1]);
		}
		if(n <= 15)
		{
			ans = 0;
			dfs(1);
			cout<<ans<<'\n'; 
		}
		else if(m == 2 * n - 1 || A)
		{
			cout<<quick_pow(2,n)<<'\n';
		}
		memset(a,0,(n + 1) * 4);
	}
	return 0;
} 
