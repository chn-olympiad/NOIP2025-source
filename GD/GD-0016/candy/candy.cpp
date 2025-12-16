#include <bits/stdc++.h>
typedef long long LL;
typedef std::pair<int, int> pii;
#define MP std::make_pair
#define fi first
#define se second
LL read()
{
	LL s = 0; int c = getchar(), f = 1;
	for (; !isdigit(c); c = getchar()) f ^= (c == '-');
	for (; isdigit(c); c = getchar()) s = s * 10 + (c ^ 48);
	return f ? s : -s;
} 
template<typename T> void write(T x, char end = '\n')
{
	if (x < 0) putchar('-'), x = -x;
	static int d[100]; int cur = 0;
	do { d[++cur] = x % 10; } while (x /= 10);
	while (cur) putchar(48 ^ d[cur--]);
	putchar(end);
}
const int inf = 0x3f3f3f3f;
const LL INF = 0x3f3f3f3f3f3f3f3fll;
template<typename T> void Fmax(T &x, T y){ if (x < y) x = y; }
template<typename T> void Fmin(T &x, T y){ if (y < x) x = y; }
const int MAXN = 100005;
int n;
LL m;
pii p[MAXN];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	LL mn = INF;
	for (int i = 1; i <= n; i++)
	{
		p[i].fi = read(), p[i].se = read();
		Fmin(mn, (LL)p[i].fi + p[i].se);
	}
	std::sort(p + 1, p + n + 1);
	LL ans = m / mn * 2;
	for (int i = 1; i <= n; i++)
	{
		if ((m -= p[i].fi) < 0) break;
		Fmax(ans, i + m / mn * 2);
	}
	write(ans);
	return 0;
}
