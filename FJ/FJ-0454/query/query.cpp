#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout)
#define ll long long
#define pii pair <ll, ll> 
#define fi first
#define se second
const int N = 5e4 + 5;
int n, q, lg[N], fa[N], L[N], R[N]; ll a[N], s[N], mn[N][16], mx[N][16], tmp[N];
vector <ll> f[12][N]; pii p[N];
ll QQ(int i, int l, int r)
{
	int o = lg[r-l+1];
	return max(f[o][i][l], f[o][i][r-(1<<o)+1]);
}
int fnd(int u) {return fa[u] == u ? u : fa[u] = fnd(fa[u]);}
void work1()
{
	for (int i = 2; i <= n; i++) lg[i] = lg[i>>1] + 1;
	for (int h = 0; h < 12; h++) for (int i = 1; i <= n; i++) f[h][i].resize(n + 1);
	for (int len = 1; len <= n; len++)
	{
		int m = n - len + 1;
		for (int i = 1; i <= m; i++) p[i] = {s[i+len-1] - s[i-1], i};
		sort(p + 1, p + m + 1, [&](pii x, pii y){return x.fi > y.fi;});
		for (int i = 1; i <= n + 1; i++) fa[i] = i;
		for (int i = 1; i <= m; i++) 
		{
			int x = p[i].se; x = fnd(x);
			while (x < p[i].se + len) f[0][x][len] = p[i].fi, fa[x] = x + 1, x = fnd(x);
		}
	}
	for (int h = 1; h < 12; h++) for (int i = 1; i <= n; i++)
		for (int j = 1; j + (1 << h) - 1 <= n; j++) f[h][i][j] = max(f[h-1][i][j], f[h-1][i][j+(1<<h-1)]);
	for (int _ = 1; _ <= q; _++)
	{
		unsigned ll ans = 0; int l = L[_], r = R[_];
		for (int i = 1; i <= n; i++) ans ^= 1ull * i * QQ(i, l, r);
		cout << ans << "\n";
	}
}
void work2()
{
	for (int _ = 1; _ <= q; _++)
	{
		unsigned ll ans = 0; int l = L[_], r = R[_], m = n - l + 1;
		for (int i = 1; i <= m; i++) p[i] = {s[i+l-1] - s[i-1], i};
		sort(p + 1, p + m + 1, [&](pii x, pii y){return x.fi > y.fi;});
		for (int i = 1; i <= n + 1; i++) fa[i] = i;
		for (int i = 1; i <= m; i++) 
		{
			int x = p[i].se; x = fnd(x);
			while (x < p[i].se + l) ans ^= 1ull * x * p[i].fi, fa[x] = x + 1, x = fnd(x);
		}
		cout << ans << "\n";
	}
}
void work3()
{
	for (int i = 2; i <= n; i++) lg[i] = lg[i>>1] + 1;
	for (int h = 0; h < 6; h++) for (int i = 1; i <= n; i++) f[h][i].resize(33);
	for (int len = 1; len <= 32; len++)
	{
		int m = n - len + 1;
		for (int i = 1; i <= m; i++) p[i] = {s[i+len-1] - s[i-1], i};
		sort(p + 1, p + m + 1, [&](pii x, pii y){return x.fi > y.fi;});
		for (int i = 1; i <= n + 1; i++) fa[i] = i;
		for (int i = 1; i <= m; i++) 
		{
			int x = p[i].se; x = fnd(x);
			while (x < p[i].se + len) f[0][x][len] = p[i].fi, fa[x] = x + 1, x = fnd(x);
		}
	}
	for (int h = 1; h < 6; h++) for (int i = 1; i <= n; i++)
		for (int j = 1; j + (1 << h) - 1 <= 32; j++) f[h][i][j] = max(f[h-1][i][j], f[h-1][i][j+(1<<h-1)]);
	for (int _ = 1; _ <= q; _++)
	{
		unsigned ll ans = 0; int l = L[_], r = R[_];
		for (int i = 1; i <= n; i++) ans ^= 1ull * i * QQ(i, l, r);
		cout << ans << "\n";
	}
}
int main()
{	
	FILE("query");
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i-1] + a[i];
	cin >> q; bool tA = 1, tB = 1, tC = 1;
	for (int i = 1; i <= q; i++) cin >> L[i] >> R[i], tA &= L[i] == R[i], tB &= R[i] <= 32;
	if (n <= 3000) work1();
	else if (tA) work2();
	else if (tB) work3();
	else work1();
	return 0;	
} 
