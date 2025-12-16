#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using cint = const int;
using uint = unsigned int;
using cLL = const long long;

#define N 3005
#define base 137
#define mod 998244353
#define inf 1000000007

const double eps = 1e-9;
const double PI = acos(-1.0);

int a[N];
LL s[N];

LL mx[N][N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i)
		memset(mx[i], 128, sizeof(LL) * (n + 1));
	for (int len = 1; len <= n; ++len) {
		for (int l = 1; l <= n - len + 1; ++l)
			for (int i = l; i <= l + len - 1; ++i)
				mx[i][len] = max(mx[i][len], s[l + len - 1] - s[l - 1]);
	}
	cint lg = 31 - __builtin_clz(n);
	static vector<LL> ST[N][30];
	for (int i = 1; i <= n; ++i)
		for (int j = 0; j <= lg; ++j)
			ST[i][j].resize(n + 5);
	for (int i = 1; i <= n; ++i)
		for (int len = 1; len <= n; ++len)
			ST[i][0][len] = mx[i][len];
	for (int idx = 1; idx <= n; ++idx)
		for (int j = 1; j <= lg; ++j)
			for (int i = 1; i + (1 << j) - 1 <= n; ++i)
				ST[idx][j][i] = max(ST[idx][j - 1][i], ST[idx][j - 1][i + (1 << j - 1)]);
	auto query = [](cint i, cint l, cint r) -> unsigned long long {
		cint lg = 31 - __builtin_clz(r - l + 1);
		return max(ST[i][lg][l], ST[i][lg][r - (1 << lg) + 1]);
	};
	int q;
	cin >> q;
	for (int l, r; q--; ) {
		cin >> l >> r;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; ++i)
			ans ^= (unsigned long long)i * query(i, l, r);
		cout << ans << '\n';
	}
	return 0;
}
/*

4
2 4 -5 1
3
1 2
3 4
1 4

*/
