#include <bits/stdc++.h>
#define ft first
#define sd second
#define md make_pair
#define pb push_back
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
typedef double db;
typedef pair<int, int> pii;
ll read()
{
	ll res = 0, f = 1; char ch = gc();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : f), ch = gc();
	while (ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = gc();
	return res * f;
}
void write(ll x)
{
	if (x < 0) pc('-'), x = -x;
	if (x > 9) write(x / 10);
	pc(x % 10 + '0');
}
void writech(ll x, char ch) { write(x), pc(ch); }
const int N = 5e3 + 5;
const ll mod = 998244353;
ll a[N], n, m;
// Subtask1 : bruteforce
int w[N];
int id[N];
bool cmp(int x, int y) { return 2 * a[x] / w[x] > 2 * a[y] / w[y]; }
ll ans;
ll dp[25][25];
void Max(ll &a, ll b) { a = max(a, b); }
void dfs(int step)
{
	if (step > n)
	{
//		for (int i = 1; i <= n; i++) cout << w[i] << " ";
//		cout << endl;
		for (int i = 1; i <= n; i++) id[i] = i;
		sort(id + 1, id + n + 1, cmp);
		ll res = 0, tmp = m;
		for (int i = 1; i <= n; i++)
			if (tmp >= w[id[i]]) tmp -= w[id[i]], res += a[id[i]];
		memset(dp, 0, sizeof(dp));
		for (int i = 1; i <= n; i++)
		{
			for (int j = 0; j <= m; j++)
			{
				if (j >= w[i]) Max(dp[i][j - w[i]], dp[i - 1][j] + a[i]);
				Max(dp[i][j], dp[i - 1][j]);
			}
		}
		ll maxn = 0;
		for (int j = 0; j <= m; j++) Max(maxn, dp[n][j]);
		if (res == maxn) ans++;
//		cerr << res << " " << maxn << endl;
		return ;
	}
	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
}
void solve1()
{
	ans = 0;
	n = read(), m = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	sort(a + 1, a + n + 1, greater<int>());
	dfs(1);
	writech(ans, '\n');
}
// Subtask2 : a_i are same A
ll qpow(ll a, ll b)
{
	ll res = 1;
	while (b)
	{
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void solve2()
{
	n = read(), m = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	writech(qpow(2, n), '\n');
}
// Subtask3 : m = 2
void Add(ll &a, ll b) { a += b, a %= mod; }
void solve3()
{
	n = read(), m = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	ll ans = qpow(2, n);
	sort(a + 1, a + n + 1);
	for (int i = n - 1; i >= 1; i--)
	{
		if (a[i] * 2 > a[n]) ans--;
	}
	for (int i = 1; i < n; i++)
		for (int j = i + 1; j < n; j++)
			if (a[i] + a[j] < a[n] && a[j] * 2 > a[n])
				Add(ans, mod - qpow(2, i - 1));
	writech(ans, '\n');
}
// Subtask4 : m = 2n - 1
void solve4()
{
	n = read(), m = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	writech(qpow(2, n), '\n');
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = read(), T = read();
	if (c <= 5) while (T--) solve1();
	else if (c == 18) while (T--) solve2();
	else if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15) while (T--) solve3();
	else if (c == 16) while (T--) solve4();
	return 0;
}
/*
7 1
3 2
3 4 5
*/
