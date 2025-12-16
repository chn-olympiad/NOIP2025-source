#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5e3 + 5,mod = 998244353;
int a[MAXN],q[MAXN],inv[MAXN];
inline long long fast_pow(long long a,int b)
{
	long long ans = 1;
	for (; b > 0; b >>= 1,a *= a,a %= mod) if (b & 1) ans *= a,ans %= mod;
	return ans;
}
struct node
{
	long long x,p;
}b[MAXN];
inline long long c(int n,int m)
{
	return 1ll * q[n] * inv[n - m] % mod * inv[m] % mod;
}
inline bool cmp(const node tmpa,const node tmpb)
{
	if (tmpa.x * tmpb.p == tmpb.x * tmpa.p) return tmpa.x > tmpb.x;
	return tmpa.x * tmpb.p > tmpb.x * tmpa.p;
}
inline bool solve(int n,int st,int m)
{
	for (int i = 1; i <= n; i++)
	{
		b[i].x = a[i];
		if (st & (1 << (i - 1))) b[i].p = 2;
		else b[i].p = 1;
	}
	sort(b + 1,b + n + 1,cmp);
	for (int i = 1,pre1 = 0,pre2 = 0; i <= n; i++)
	{
		if (m >= b[i].p)
		{
			m -= b[i].p;
			if (b[i].p == 1 && pre1 && pre2 && b[pre1].x + b[i].x < b[pre2].x)
			{
				return false;
			}
			if (b[i].p == 1) pre1 = i;
		}
		else if (b[i].p == 2) pre2 = i;
	}
	return true;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	q[0] = 1;
	for (int i = 1; i <= 5000; i++) q[i] = 1ll * q[i - 1] * i % mod;
	inv[5000] = fast_pow(q[5000],mod - 2),inv[0] = 1;
	for (int i = 4999; i >= 1; i--) inv[i] = 1ll * inv[i + 1] * (i + 1) % mod;
	int C,T,n,m,lim;
	long long ans;
	cin >> C >> T;
	while (T--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (n <= 10)
		{
			lim = (1 << n) - 1;
			for (int st = 0; st <= lim; st++) ans += solve(n,st,m);
			cout << ans << '\n';
		}
		if (C == 18)
		{
			if (!(m & 1)) cout << fast_pow(2,n) << '\n';
			else
			{
				ans = 2;
				for (int i = 1; i < n; i++) if (m > 2 * i) (ans += c(n,i)) %= mod;
				cout << ans << '\n';
			}
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
