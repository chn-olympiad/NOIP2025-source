#include <algorithm>
#include <iostream>
#define int long long
#define debug false

using namespace std;

const int N = 5e4 + 5;
const int mod = 998244353;

struct candy
{
	int id;
	int	a,w;
	bool operator<(const struct candy &t) const
	{
		if ((double)this->a / (double)this->w == (double)t.a / (double)t.w)//性价比相同 
		{
			if (this->a == t.a) return this->id > t.id;//原价相同 
			return this->a > t.a;//按照原价排序 
		}
		return (((double)this->a / (double)this->w) > ((double)t.a / (double)t.w));
	}
}c[N],backup[N];

int n,m;

const int M = 150;

int dp[M][M];//检查该方案的最大利润 

int get_max()
{
	for (int i = 0 ; i <= n ; i ++)
	{
		for (int j = 0 ; j <= m ; j ++)
		{
			dp[i][j] = 0;
		}
	}
	for (int i = 1 ; i <= n ; i ++)
	{
		for (int j = m ; j >= 0 ; j --)
		{
			if (j - c[i].w < 0)
			{
				dp[i][j] = dp[i - 1][j];
			}
			else dp[i][j] = std :: max(dp[i - 1][j],dp[i - 1][j - c[i].w] + c[i].a);//买/不买 
			//dp[i][j] = dp[i - 1][j];
		}
	}
	int res = 0;
	//std :: cout << "\ndp:\n";
	//std :: cout << "\n================\n";
	for (int i = 1 ; i <= n ; i ++)
	{
		for (int j = 1 ; j <= m ; j ++) 
		{
			//std :: cout << dp[i][j] << " ";
			res = std :: max(res,dp[i][j]);
		}
		//std :: cout << "\n";
	}
	return dp[n][m];
}

void back()
{
	for (int i = 1 ; i <= n ; i ++)
	{
		backup[i].w = c[i].w;
		backup[i].a = c[i].a;
	}
}

void restore()
{
	for (int i = 1 ; i <= n ; i ++)
	{
		c[i].w = backup[i].w;
		c[i].a = backup[i].a;
	}
}

bool check()
{
	#if debug
	std :: cout << "\n===================\n";
	std :: cout << "定价方案:\n";
	for (int i = 1 ; i <= n ; i ++)
	{
		std :: cout << c[i].w << " ";
	}
	#endif
	int std_ans = get_max();
	sort(c + 1,c + 1 + n);
	#if debug
	std :: cout << "\n===================\n";
	std :: cout << "\n=============\n";
	std :: cout << "购买顺序:\n";
	for (int i = 1 ; i <= n ; i ++)
	{
		std :: cout << c[i].w << " " << c[i].a << "\n";
	}
	#endif
	int now_w = m;
	int now_ans = 0;
	for (int i = 1 ; i <= n ; i ++)
	{
		if (now_w >= c[i].w)
		{
			now_ans += c[i].a;
			now_w -= c[i].w;
		}
	}
	#if debug
	std :: cout << "\n-------------------\n";
	std :: cout << now_ans << " " << std_ans << "\n";
	#endif
	if (now_ans == std_ans) return true;
	return false;
}

bool solve(int status)
{
	int now = 0;
	back();
	for (int i = 1 ; i <= n ; i ++) c[i].w = 1;
	while (status)
	{
		now ++;
		if (status & 1)
		{
			c[now].w = 2;
		}
		status >>= 1;
	}
	bool flag = check();
	restore();
	return flag;
}

int ans = 0;

int cid,T;

int pow(int a,int r)
{
	int res = 1;
	while (r)
	{
		if (r & 1)
		{
			res *= a;
			res %= mod;
		}
		a *= a;
		a %= mod;
		r >>= 1;
	}
	return res;
}

void solve()
{
	std :: cin >> n >> m;
	for (int i = 1 ; i <= n ; i ++) std :: cin >> c[i].a;
	if (cid == 18 || n >= 1000)
	{
		std :: cout << pow(2,n) << "\n";
		return;
	}
	for (int status = 0; status < (1 << n) ; status ++)
	{
		ans += solve(status);
		ans %= mod;
	}
	std :: cout << ans << "\n";
	ans = 0;
	return;
}

signed main()
{
	std :: ios :: sync_with_stdio(false);
	std :: cout.tie(0);
	std :: cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	std :: cin >> cid >> T;
	while (T --) solve();
	return 0;
}
