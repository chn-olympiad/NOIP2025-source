#include <bits/stdc++.h>
#define int long long
#define lll unsigned long long
#define vc vector
#define INF 2147483647
#define pi pair<int, int>
#define mkp make_pair
#define St string
#define endl "\n"
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

const int N = 5011;
constexpr int mod = 998244353;

int T, C, n, m;
int a[N];
bool flag1, flag2;
namespace solve1
{
	struct node
	{
		int V, A, W;
	}c[N];
	int w[N], dp[N << 1], ans;
	void Man()
	{
		ans = 0;
		for (int s = 0; s < (1 << n); s++)
		{
			int as = 0, d = m;
			for (int j = 1; j <= n; j++)
			{
				if((s >> (j - 1)) & 1) 
				{
					w[j] = 1;
					c[j] = (node){a[j] * 2, a[j], 1};
				}
				else
				{
					w[j] = 2;
					c[j] = (node){a[j] * 1, a[j], 2};
				}
			}
			sort(c + 1, c + 1 + n, [](node x, node y){
				if(x.V != y.V) return x.V > y.V;
				if(x.A != y.A) return x.A > y.A;
				return x.W < y.W;
			});
			for (int i = 1; i <= n; i++)
			{
				if(d >= c[i].W)
				{
					as += c[i].A;
					d -= c[i].W;
				}
				if(!d) break;
			}
			for (int i = 0; i <= 2 * n; i++)
			{
				dp[i] = 0;
			}
			for (int i = 1; i <= n; i++)
			{
				for (int j = m; j >= w[i]; j--)
				{
					dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
				}
				if(dp[m] > as) break;
			}
			if(as == dp[m])
			{
				ans++;
			}
		}
		cout << ans << endl;
	}
}


int ksm(int x, int y, int mod)
{
	int sum = 1;
	for (; y; y >>= 1)
	{
		if(y & 1) sum = sum * x % mod;
		x = x * x % mod;
	}
	return sum;
}

void solve()
{
	flag1 = 1;
	flag2 = 1;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		if(i != 1 && a[i] != a[i - 1]) flag1 = 0;
		if(a[i] <= 500000000) flag2 = 0;
	}
	if(n <= 10) solve1::Man();
	else if(flag1 || 2 * n - 1 == m) cout << ksm(2, n, mod) << endl;
	else
	{
		cout << (ksm(2, n, mod) - n + mod) % mod << endl;
	}
}

signed main()
{
	IOS;
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while (T--)
	{
		solve();
	}
	return 0;
}
/*
now 28pts
*/