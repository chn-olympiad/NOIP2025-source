#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5e4 + 8;
int a[N];
ll s[N];
int fat[N], siz[N], to[N];
ll ans[N];

int getrt(int x)
{
	return !fat[x] ? x : (fat[x] = getrt(fat[x]));
}

void mg(int x, int y)
{
	x = getrt(x), y = getrt(y);
	if(x == y)
		return;
	if(siz[x] > siz[y])
	{
		to[x] = to[y];
		swap(x, y);
	}
	fat[x] = y;
	siz[y] += siz[x];
}

struct rng
{ int l, r; ll w; };

int n;

namespace bf
{

const int N = 3e3 + 8;

rng rgs[N * N / 2];
int tot;

void solve()
{
	for(int i = 1; i <= n; i++)
		for(int j = i + 1; j <= n; j++)
			rgs[++tot] = {i, j, s[j] - s[i - 1]};
	sort(rgs + 1, rgs + 1 + tot, [](const rng& x, const rng& y) { return x.w > y.w; });
	int q;
	scanf("%d", &q);
	while(q--)
	{
		int L, R;
		scanf("%d%d", &L, &R);
		memset(fat, 0, sizeof(int) * (n + 2));
		fill(siz + 1, siz + 2 + n, 1);
		iota(to + 1, to + 2 + n, 1);
		for(int t = 1; t <= tot; t++)
		{
			int l = rgs[t].l, r = rgs[t].r;
			ll w = rgs[t].w;
			if(!(L <= r - l + 1 && r - l + 1 <= R))
				continue;
			for(int i = to[getrt(l)]; i <= r; i = to[getrt(i + 1)])
			{
				ans[i] = w;
				mg(i, i + 1);
			}
		}
		if(L <= 1)
			for(int i = 1; i <= n; i++)
				ans[i] = max(ans[i], (ll)a[i]);
		ull res = 0;
		for(int i = 1; i <= n; i++)
			res ^= (ull)i * (ull)ans[i];
		printf("%llu\n", res);
	}
}

}

rng rgs[N];
int tot;

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++)
		scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
	if(n <= 3000)
		bf::solve();
	int q;
	scanf("%d", &q);
	while(q--)
	{
		int L, R;
		scanf("%d%d", &L, &R);
		if(L == R)
		{
			tot = 0;
			for(int i = 1; i <= n - L + 1; i++)
			{
				int l = i, r = i + L - 1;
				rgs[++tot] = {l, r, s[r] - s[l - 1]};
			}
			sort(rgs + 1, rgs + 1 + tot, [](const rng& x, const rng& y) { return x.w > y.w; });
			memset(fat, 0, sizeof(int) * (n + 2));
			fill(siz + 1, siz + 2 + n, 1);
			iota(to + 1, to + 2 + n, 1);
			for(int t = 1; t <= tot; t++)
			{
				int l = rgs[t].l, r = rgs[t].r;
				ll w = rgs[t].w;
				for(int i = to[getrt(l)]; i <= r; i = to[getrt(i + 1)])
				{
					ans[i] = w;
					mg(i, i + 1);
				}
			}
			ull res = 0;
			for(int i = 1; i <= n; i++)
				res ^= (ull)i * (ull)ans[i];
			printf("%llu\n", res);
		}
	}
	return 0;
}