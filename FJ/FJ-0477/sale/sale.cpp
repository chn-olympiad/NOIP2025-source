# include<bits/stdc++.h>
# define int long long
# define N 5005
using namespace std;
const int Mod = 998244353;
int c, T;
int n, m, a[N], b[N];
struct note {
	int a, b;
} t[N];
int mul(int a, int b) {
	int ans = 1, base = a;
	while (b) {
		if (b & 1) ans = ans * base % Mod;
		base = base * base % Mod;
		b >>= 1;
	}
	return ans;
}
int edge[N], inv[N];
void csh() {
	edge[0] = 1, inv[0] = 1;
	for (int i = 1; i <= 5000; i ++)
		edge[i] = edge[i - 1] * i % Mod, inv[i] = mul(edge[i], Mod - 2);
	return ;
}
int C(int x, int y) {
	return edge[x] * inv[y] % Mod * inv[x - y] % Mod;
}
int cmp(note x, note y) {
	if(x.a * y.b != y.a * x.b)
		return x.a * y.b > y.a * x.b;
	else
		return x.a > y.a;
}
int dp[N << 1];
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	csh();
	cin >> c >> T;
	while (T --) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++)
			cin >> a[i];
		if (c == 1 || c == 2 || c == 3 || c == 4 || c == 5) {
			int ans = 0;
			for (int i = 0; i < (1 << n); i ++) {
				for (int j = 1; j <= n; j ++) {
					t[j].a = a[j];
					if (i & (1 << j - 1))
						t[j].b = 1;
					else
						t[j].b = 2;
				}
				sort(t + 1, t + n + 1, cmp);
				int sum = m, maxn = 0;
				for (int j = 1; j <= n; j ++)
					if(sum >= t[j].b)
						sum -= t[j].b, maxn += t[j].a;
				memset(dp, 0, sizeof(dp));
				for (int j = 1; j <= n; j ++)
					for (int k = m; k >= 0; k --) {
						if(k - t[j].b >= 0)
							dp[k] = max(dp[k], dp[k - t[j].b] + t[j].a);
					}
				if (maxn == dp[m]) ans ++;
			}
			cout << ans << "\n";
		}
		if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15) {
			int ans = 0;
			sort(a + 1, a + n + 1);
			for (int i = 1; i <= n; i ++) {
				for (int j = i + 1; j <= n; j ++) {
					int maxn = n, data = 0, qwq = 0;
					while (maxn == i || maxn == j) maxn --;
					data = max(a[maxn], a[i] + a[j]);
					if (a[j] * 2 > a[maxn])
						qwq = a[i] + a[j];
					else
						qwq = a[maxn];
					if(qwq == data)
						ans = (ans + mul(2, i - 1)) % Mod;
				}
				int maxn = n, data = 0, qwq = 0;
				while (maxn == i) maxn --;
				data = max(a[maxn], a[i]);
				if (a[i] * 2 > a[maxn])
					qwq = a[i];
				else
					qwq = a[maxn];
				if(qwq == data)
					ans = (ans + 1) % Mod;
			}
			ans = (ans + 1) % Mod;
			cout << ans << "\n";
		}
		if (c == 16) {
			cout << mul(2, n) << "\n";
			continue;
		}
		if (c == 18) {
			cout << mul(2, n) << "\n";
			continue;
		}
	}
	return 0;
}
