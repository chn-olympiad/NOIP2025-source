#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 5;

const int mod = 998244353;

int read()
{
	char ch = getchar();
	int x = 0 , f = 1;
	while(ch < '0' || ch > '9')
	{
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0' , ch = getchar();
	}
	return x * f;
}

void write(int x)
{
	if(x < 0)
	{
		x = -x;
		putchar('-');
	}
	if(x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

int power(int a , int b)
{
	if(b == 0) return 1;
	int c = power(a , b >> 1);
	c = c * c % mod;
	if(b & 1) c = c * a % mod;
	return c;
}

int t , n , m , a[N] , ans = 0;

int fac[N] , infac[N];

void init()
{
	fac[0] = infac[0] = 1;
	for(int i = 1 ; i <= 1e4 ; i ++)
	{
		fac[i] = fac[i - 1] * i % mod;
		infac[i] = power(fac[i] , mod - 2);
	}
}

int c(int n , int m)
{
	if(n < m) return 0;
	if(m == n) return 1;
	return fac[n] * infac[m] % mod * infac[n - m] % mod;
}

int ct[55];

void dfs(int x)
{
	if(x > n)
	{
		int f[105];
		memset(f , 0 , sizeof f);
		for(int i = 1 ; i <= n ; i ++)
		{
			for(int j = m ; j >= ct[i] ; j --)
			{
				f[j] = max(f[j] , f[j - ct[i]] + a[i]);
			}
		}
		int rmp[55] , ta[55];
		memcpy(rmp , ct , sizeof ct);
//		memcpy(ta , a , sizeof a);
		for(int i = 1 ; i <= n ; i ++) ta[i] = a[i];
		for(int i = 1 ; i <= n ; i ++)
		{
			for(int j = 1 ; j < n ; j ++)
			{
				if((double)ta[j] / rmp[j] < (double)ta[j + 1] / rmp[j + 1]) swap(ta[j] , ta[j + 1]) , swap(rmp[j] , rmp[j + 1]);
			}
		}
		int sum = 0 , mp = m;
//		for(int i = 1 ; i <= n ; i ++) cout << ct[i] << ' ';puts("");
//		for(int i = 1 ; i <= n ; i ++) cout << ta[i] << ' ' << rmp[i] << '\n';puts("");
		for(int i = 1 ; i <= n ; i ++) if(mp - rmp[i] >= 0) mp -= rmp[i] , sum += ta[i];
//		cout << sum << ' ' << f[m] << '\n';
		if(sum == f[m]) ans ++;
		return;
	}
	ct[x] = 1;
	dfs(x + 1);
	ct[x] = 2;
	dfs(x + 1);
}

void solve()
{
	n = read() , m = read() , ans = 0;
	for(int i = 1 ; i <= n ; i ++) a[i] = read();
	if(n <= 50)
	{
		dfs(1);
		cout << ans << '\n';
		return;
	}
	sort(a + 1 , a + n + 1);
	int ans = power(2 , n);
	for(int i = 1 ; i <= n ; i ++)
	{
		int tmp = n - i;//tmp -> 2 * tmp
		int p = upper_bound(a + 1 , a + n + 1 , a[i] >> 1) - a;
		if(p == i) continue;
		int k = m - 1 - i + p - tmp;
		if(k < 0) continue;
		ans = (ans - (c(tmp , k) * power(2 , p - 1) % mod) + mod) % mod;
		cout << i << ' ' << ans << '\n';
	}
	cout << ans << '\n';
}

signed main()
{
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	init();
	read() , t = read();
	while(t --) solve();
	return 0;
}
