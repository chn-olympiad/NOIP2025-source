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
typedef unsigned long long ull;
void uwrite(ull x)
{
	if (x > 9) write(x / 10);
	pc(x % 10 + '0');
}
void uwritech(ull x, char ch) { uwrite(x), pc(ch); }
const ull mod = (1ull << 63) * 2;
const int N = 5e4 + 5;
ll a[N], sum[N];
ll w[N << 2], lazy[N << 2];

#define ls (u << 1)
#define rs (u << 1 | 1)
#define Mid ((L + R) >> 1)

void pushup(int u) { w[u] = max(w[ls], w[rs]); }
void pushdown(int u, int L, int R)
{
	if (lazy[u] != -1e18)
	{
		w[ls] = max(w[ls], lazy[u]), w[rs] = max(w[rs], lazy[u]);
		lazy[ls] = max(lazy[ls], lazy[u]), lazy[rs] = max(lazy[rs], lazy[u]);
		lazy[u] = 0;
	}
}
void update(int u, int L, int R, int l, int r, ll x)
{
	if (l <= L && R <= r)
	{
		w[u] = max(w[u], x);
		lazy[u] = x;
		return ;
	}
	pushdown(u, L, R);
	if (l <= Mid) update(ls, L, Mid, l, r, x);
	if (r > Mid) update(rs, Mid + 1, R, l, r, x);
	pushup(u);
}
ll query(int u, int L, int R, int x)
{
	if (L == R) return w[u];
	pushdown(u, L, R);
	if (x <= Mid) return query(ls, L, Mid, x);
	else return query(rs, Mid + 1, R, x);
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n = read();
	for (int i = 1; i <= n; i++) a[i] = read(), sum[i] = sum[i - 1] + a[i];
	int q = read();
	while (q--)
	{
		for (int i = 1; i <= (n << 2); i++) w[i] = lazy[i] = -1e18;
		int L = read(), R = read();
		for (int len = L; len <= R; len++)
		{
			for (int l = 1; l + len - 1 <= n; l++)
			{
				int r = l + len - 1;
				update(1, 1, n, l, r, sum[r] - sum[l - 1]);
			}
		}
		ull ans = 0;
		for (int i = 1; i <= n; i++)
		{
			ull res = 1ull * i * (1ull * query(1, 1, n, i) + mod);
			ans ^= res;
		}
		uwritech(ans, '\n');
	}
	return 0;
}

