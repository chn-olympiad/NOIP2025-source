// Think twice, code once.
#include <vector>
#include <cstdio>
#include <string>
#include <cstring>
#include <iostream>
#include <algorithm>
#define eputchar(c) putc(c, stderr)
#define eprintf(...) fprintf(stderr, __VA_ARGS__)
#define eputs(str) fputs(str, stderr), putc('\n', stderr)
using namespace std;

const int mod = 998244353;

int subtaskID, T;
int n, m, a[5005], w[5005], ans, p[5005];
int C[5005][5005], pw[5005];
int dn[5005][5005], up[5005][5005];

inline int &inc(int &x, int y) {return x = min<unsigned>(x + y, x + y - mod);}
inline int &dec(int &x, int y) {return x = min<unsigned>(x - y, x - y + mod);}
inline int pls(int x, int y) {return min<unsigned>(x + y, x + y - mod);}
inline int mns(int x, int y) {return min<unsigned>(x - y, x - y + mod);}

void check() {
	sort(p + 1, p + n + 1, [](const int &x, const int &y) {
		return a[x] * w[y] > a[y] * w[x] ||
			(a[x] * w[y] == a[y] * w[x] && a[x] > a[y]) ||
			(a[x] * w[y] == a[y] * w[x] && a[x] == a[y] && x < y);
	});
	long long res1 = 0, res2 = 0;
	for (int i = 1, ww = 0; i <= n; i++)
		if (ww + w[p[i]] <= m) ww += w[p[i]], res1 += a[p[i]];
	vector<long long> vec[3];
	vec[1].push_back(0), vec[2].push_back(0);
	for (int i = 1; i <= n; i++) vec[w[p[i]]].push_back(a[p[i]]);
	for (int i = 1; i < (int)vec[1].size(); i++) vec[1][i] += vec[1][i - 1];
	for (int i = 1; i < (int)vec[2].size(); i++) vec[2][i] += vec[2][i - 1];
	for (int i = 0; i < (int)vec[1].size() && i <= m; i++)
		for (int j = 0; j < (int)vec[2].size() && i + 2 * j <= m; j++)
			res2 = max(res2, vec[1][i] + vec[2][j]);
	// if (w[1] == 1 && w[2] == 1 && w[3] == 2) eprintf("%lld %lld %lld\n", res1, res2, vec[2][1]);
	if (res1 != res2) {
		// for (int i = 1; i <= n; i++) eprintf("%d ", w[i]);
		// eputs("");
		ans++;
	}
	return;
}
void dfs(int now) {
	if (now == n + 1) {check(); return;}
	w[now] = 1, dfs(now + 1);
	w[now] = 2, dfs(now + 1);
	return;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &subtaskID, &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		int pw = 1;
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]), p[i] = i, pw = pw * 2 % mod;
		ans = 0;
		dfs(1);
		printf("%d\n", (pw - ans + mod) % mod);
	}
	return 0;
}

/*
// Think twice, code once.
#include <cstdio>
#include <string>
#include <cstring>
#include <iostream>
#include <algorithm>
#define eputchar(c) putc(c, stderr)
#define eprintf(...) fprintf(stderr, __VA_ARGS__)
#define eputs(str) fputs(str, stderr), putc('\n', stderr)
using namespace std;

const int mod = 998244353;

int subtaskID, T;
int n, m, a[5005];
int C[5005][5005], pw[5005];
int dn[5005][5005], up[5005][5005];

inline int &inc(int &x, int y) {return x = min<unsigned>(x + y, x + y - mod);}
inline int &dec(int &x, int y) {return x = min<unsigned>(x - y, x - y + mod);}
inline int pls(int x, int y) {return min<unsigned>(x + y, x + y - mod);}
inline int mns(int x, int y) {return min<unsigned>(x - y, x - y + mod);}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (int i = 0; i <= 5000; i++)
		for (int j = 0; j <= i; j++)
			if (j == 0 || j == i) C[i][j] = 1;
			else C[i][j] = pls(C[i - 1][j - 1], C[i - 1][j]);
	pw[0] = 1;
	for (int i = 1; i <= 5000; i++) pw[i] = pls(pw[i - 1], pw[i - 1]);
	for (int i = 1; i <= 5000; i++) {
		dn[i][0] = 1;
		up[i][0] = 1;
		for (int j = 1; j <= 5000; j++) dn[i][j] = (long long)dn[i][j - 1] * (i - j + 1) % mod;
		for (int j = 1; j <= 5000; j++) up[i][j] = (long long)dn[i][j - 1] * (i + j - 1) % mod;
	}
	scanf("%d%d", &subtaskID, &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		sort(a + 1, a + n + 1);
		int ans = 0;
		for (int i = 1; i <= n; i++)
			for (int j = i + 1; j <= n; j++) if (a[j] < 2 * a[i]) {
				int k = lower_bound(a + 1, a + n + 1, a[j] - a[i]) - a;
				while (k > 0 && a[j] - a[i] <= a[k]) k--;
				// if (i == 2 && j == 3) eprintf("%d\n", p);
				int N = n - j, M = j - i - 1;
				int val = m - 2 - (n - i - 1);
				// eprintf("%d %d %d ", val, N, M);
				int res = 0;
				for (int r = max(0, val); r <= min(N, M + val); r++)
					inc(res, (long long)C[N][r] * C[M][r - val]);
				res = (long long)res * pw[k] % mod;
				if (!res) continue;
				if (a[j] == a[i]) dec(res, 1);
				inc(ans, res);
				eprintf("%d %d %d\n", i, j, res);
			}
		ans = mns(pw[n], ans);
		printf("%d\n", ans);
	}
	return 0;
}
*/