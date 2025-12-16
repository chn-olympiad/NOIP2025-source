#include <iostream>
#include <cstdio>
#include <map>
#include <vector>
#include <set>
#include <queue>
#include <deque>
#include <list>
#include <cmath>
#include <algorithm>
#include <random>
using namespace std;
typedef long long ll;
const int mod = 998244353;
inline int read()
{
	int s = 0, w = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-'){w = -1;}ch = getchar();}
	while(isdigit(ch)) s = s * 10 + ch - 48, ch = getchar();
	return s * w;
}
int op, T;
int n, m, M, ans;
int a[5003];
int w[5003];
struct E
{
	int a, b, c;
} t[13];
inline bool cmp(E A, E B)
{
	if(A.c != B.c) return A.c > B.c;
	return A.a > B.a;
}
ll dp[12][23];
ll cnt;
inline void dfs(int x)
{
	if(x == n + 1)
	{
		for(int i = 1;i <= n;++ i) t[i].a = a[i], t[i].b = w[i], t[i].c = a[i] * 2 / w[i];
		sort(t + 1, t + n + 1, cmp);
		M = m, cnt = 0;
		for(int i = 1;i <= n;++ i)
		{
			if(M >= t[i].b) M -= t[i].b, cnt += t[i].a;
		}
		dp[0][0] = 0;
		for(int i = 1;i <= n;++ i)
		{
			dp[i][0] = 0;
			for(int j = m;j >= 0;-- j)
			{
				if(j >= w[i]) dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - w[i]] + a[i]);
				else dp[i][j] = dp[i - 1][j];
			}
		}
		if(cnt == dp[n][m]) ++ ans;
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
	w[x] = 0;
}
inline void solve1()
{
	ans = 0;
	dfs(1);
	cout << ans << '\n';
}
inline int ksm(int a, int n)
{
	int ans = 1;
	while(n)
	{
		if(n & 1) ans = (ll)ans * a % mod;
		a = (ll)a * a % mod;
		n >>= 1;
	}
	return ans;
}
inline void solve16()
{
	cout << ksm(2, n) << '\n';
}
inline void solve17()
{
	sort(a + 1, a + n + 1);
	if(a[1] == a[2]) cout << ksm(2, n) << '\n';
	else
	{
		if(a[1] * 2 > a[2]) cout << (ksm(2, n) + mod - 1) % mod << '\n';
		else cout << ksm(2, n) << '\n';
	}
}
inline void solve2()
{
	if(n == 1) return (void)(puts("2"));
	ans = ksm(2, n - 1) + 1;
	sort(a + 1, a + n + 1);
	for(int i = n - 1;i >= 1;-- i)
	{
		if(a[i] * 2 > a[n]);
		else ++ ans;
	}
	ans %= mod; 
	for(int i = n - 1;i >= 2;-- i)
	{
		if(a[i] * 2 > a[n])
		{
			for(int j = i - 1;j >= 1;-- j)
			{
				if(a[i] + a[j] >= a[n])
				{
					ans += ksm(2, j - 1);
					if(ans >= mod) ans -= mod;
				}
			}
		}
		else
		{
			for(int j = i - 1;j >= 1;-- j)
			{
				if(a[i] + a[j] <= a[n])
				{
					ans += ksm(2, j - 1);
					if(ans >= mod) ans -= mod;
				}
			}
		}
	}
	cout << ans << '\n';
}
inline void solve()
{
	n = read(), m = read();
	for(int i = 1;i <= n;++ i) a[i] = read();
	if(n <= 10) return (void)(solve1());
	if(m == n * 2 - 1 || op == 18) return (void)(solve16());
	if(m == n * 2 - 2) return (void)(solve17());
	if(m == 2) return (void)(solve2());
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	op = read(), T = read();
	while(T --) solve();
	return 0;
}
