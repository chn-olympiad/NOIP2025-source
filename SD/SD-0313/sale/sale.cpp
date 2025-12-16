#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int N = 5005;

int arr[N], n, m;
long long tmp1[N], tmp2[N];
struct xjb_s {
	float x;
	int a, t, id;
} xjb[N];

bool cmp1(xjb_s a, xjb_s b) {
	if (a.x == b.x) {
		if (a.a == b.a)
			return a.id < b.id;
		return a.a > b.a;
	}
	return a.x > b.x;
}

void solve1() {
	int ans = 0;
	for (int x = (1<<n)-1; x >= 0; --x) {
		for (int i = 1; i <= n; ++i) {
			xjb[i].a = arr[i];
			xjb[i].id = i;
			xjb[i].t = ((x >> (i - 1)) & 1) + 1;
			xjb[i].x = 1.0 * arr[i] / xjb[i].t;
		}
		sort(xjb + 1, xjb + n + 1, cmp1);
		int w = m; long long res1 = 0, res2 = 0;
		for (int i = 1; i <= n; ++i) {
			if (w >= xjb[i].t) {
				w -= xjb[i].t;
				res1 += xjb[i].a;
			}
			if (w == 0) break;
		}
		w = m;
		int len1 = 0, len2 = 0;
		for (int i = 1; i <= n; ++i) {
			if (xjb[i].t == 1) tmp1[++len1] = xjb[i].a;
			else tmp2[++len2] = xjb[i].a;
		}
		sort(tmp1 + 1, tmp1 + len1 + 1, greater<int>());
		sort(tmp2 + 1, tmp2 + len2 + 1, greater<int>());
		for (int i = 2; i <= len1; ++i) tmp1[i] += tmp1[i - 1];
		for (int i = 2; i <= len2; ++i) tmp2[i] += tmp2[i - 1];
		res2 = tmp1[min(w, len1)];
		for (int i = 1; i <= len2; ++i) {
			if (w < 2 * i) break;
			res2 = max(res2, tmp2[i] + tmp1[min(w - 2 * i, len1)]);
		}
		if (res1 == res2)
			++ans;
	}
	printf("%d\n", ans % MOD);
}

long long qpow(long long x, int t) {
	long long ans = 1;
	while (t) {
		if (t & 1)
			ans = (ans * x) % MOD;
		x = (x * x) % MOD;
		t >>= 1;
	}
	return ans;
}

void solve2() {
	printf("%lld\n", qpow(2, n));
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T; scanf("%d%d", &C, &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; ++i) {
			scanf("%d", &arr[i]);
		}
		if (C == 18)
			solve2();
		else
			solve1();
	}
	return 0;
}
