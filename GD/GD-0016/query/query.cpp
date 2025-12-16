#include <bits/stdc++.h>
typedef long long LL;
typedef std::pair<int, int> pii;
typedef unsigned long long ULL;
#define MP std::make_pair
#define fi first
#define se second
int read()
{
	int s = 0; int c = getchar(), f = 1;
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
const int MAXN = 50005;
int n, Q, a[MAXN];
LL s[MAXN], pre[MAXN], suf[MAXN];
LL ans[MAXN];
void query(int L, int R, bool flg = true)
{
	if (L > R) return ;
	if (flg) query(L * 2 + 1, R);
	static int q[MAXN];
	static LL f[MAXN], g[MAXN];
	int fr = 1, ba = 0;
	memset(f, ~0x3f, L << 3);
	for (int i = L; i <= n; i++)
	{
		while (fr <= ba && s[q[ba]] >= s[i - L]) ba--;
		q[++ba] = i - L;
		while (q[fr] < i - R) fr++;
		f[i] = s[i] - s[q[fr]];
	}
	memset(g + n - L + 1, ~0x3f, L << 3);
	fr = 1, ba = 0;
	for (int i = n - L; i >= 0; i--)
	{
		while (fr <= ba && s[q[ba]] <= s[i + L]) ba--;
		q[++ba] = i + L;
		while (q[fr] > i + R) fr++;
		g[i] = s[q[fr]] - s[i];
	}
	fr = 1, ba = 0;
	for (int i = 1; i <= n; i++)
	{
		while (fr <= ba && g[q[ba]] <= g[i - 1]) ba--;
		q[++ba] = i - 1;
		while (q[fr] < i - L) fr++;
		Fmax(ans[i], g[q[fr]]);
//		printf("%d: %lld\n", i, ans[i]);
	}
	fr = 1, ba = 0;
	for (int i = n; i; i--)
	{
		while (fr <= ba && f[q[ba]] <= f[i]) ba--;
		q[++ba] = i;
		while (q[fr] >= i + L) fr++;
		Fmax(ans[i], f[q[fr]]);
	}
}
void query1(int L, int R)
{
	if (L > R) return ;
	query(L, R, false);
	static int q[MAXN];
	int fr = 1, ba = 0;
	LL mx = -INF;
	for (int i = R - L; i >= L; i--)
	{
		Fmax(mx, s[i + L]);
		Fmax(ans[i], mx - pre[i - L]);
	}
	LL mn = INF;
	for (int i = n - R + L; i <= n - L; i++)
		Fmin(mn, s[i - L]), Fmax(ans[i], suf[i + L] - mn);
	query(std::max(L * 2 + 1, 2 * R - n), R);
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + (a[i] = read());
	pre[0] = s[0];
	for (int i = 1; i <= n; i++) pre[i] = std::min(pre[i - 1], s[i]);
	suf[n + 1] = -INF;
	for (int i = n; i; i--) suf[i] = std::max(suf[i + 1], s[i]);
	Q = read();
	for (int _ = 1; _ <= Q; _++)
	{
		int l = read(), r = read();
		memset(ans + 1, ~0x3f, n << 3);
		query1(l, r);
		ULL res = 0;
		for (int i = 1; i <= n; i++)
			res ^= (ULL)ans[i] * i;
		write(res);
	}
	return 0;
}
