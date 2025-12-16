#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 1 << 30;
const ll INF = 1ll << 60;

const int N = 3e3 + 3;

ll s[N];
ll f[N][N];

int main () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	scanf ("%d", &n);
	for (int i = 1; i <= n; i++)
		scanf ("%lld", &s[i]);
	for (int i = 2; i <= n; i++) s[i] += s[i - 1];
	for (int i = 1; i <= n; i++) for (int j = 1; j <= n; j++) {
		f[i][j] = f[i][j - 1];
		int lx = -1, ly = -1;
		if (i - j + 1 < 1) lx = 1, ly = j;
		else lx = i - j + 1, ly = i;
		int rx = -1, ry = -1;
		if (i + j - 1 > n) rx = n - j + 1, ry = n;
		else rx = i, ry = i + j - 1;
		f[i][j] += s[ry] - s[ly - 1];
		f[i][j] -= s[rx - 1] - s[max(lx - 2, 0)];
	}
	int q;
	scanf ("%d", &q);
	for (; q--; ) {
		int l, r;
		scanf ("%d%d", &l, &r);
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++)
			ans ^= (((unsigned long long)f[i][r] - f[i][l]) * i);
		printf("%u\n", ans);
	}
}
