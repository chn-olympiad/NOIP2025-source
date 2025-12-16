#include <bits/stdc++.h>
using namespace std;
#define x first
#define y second
#define mp(Tx, Ty) make_pair(Tx, Ty)
#define For(Ti, Ta, Tb) for(auto Ti = (Ta); Ti <= (Tb); Ti++)
#define Dec(Ti, Ta, Tb) for(auto Ti = (Ta); Ti >= (Tb); Ti--)
#define debug(...) fprintf(stderr, __VA_ARGS__)
#define range(Tx) begin(Tx),end(Tx)
const int N = 19;
int n, m;
int fa[N];
long long f[N][1 << N];
int ans[1 << N];
bool vis[N];
int main() {
	assert(freopen("tree.in", "r", stdin));
	assert(freopen("tree.out", "w", stdout));
	cin.tie(nullptr)->sync_with_stdio(false);
	For(i, 0, (1 << N) - 1) {
		For(j, 0, N - 1) {
			if (i >> j & 1) continue;
			ans[i] = j;
			break;
		}
	}
	int T = 1;
	cin >> T;
	while (T--) {
		memset(vis, 0, sizeof(vis));
		cin >> n >> m;
		For(i, 1, n) cin >> fa[i];
		For(i, 1, n) vis[fa[i]] = 1;
		memset(f, 0x80, sizeof(f));
		For(i, 1, n) {
			For(k, 0, n - 1) {
				f[i][1 << k] = (k == 0);
			}
		}
		Dec(i, n, 2) {
			Dec(j, (1 << n) - 1, 0) {
				For(k, 0, n - 1) f[i][j | (1 << k)] += ans[j | (1 << k)];
			}
			For(j, 0, (1 << n) - 1) Dec(k, (1 << n) - 1, 0) if (f[fa[i]][k] >= 0 && f[i][j] >= 0) f[fa[i]][k | j] = max(f[fa[i]][k | j], f[fa[i]][k] + f[i][j]);
		}
		long long ans = 0;
		For(i, 0, (1 << n) - 1) ans = max(ans, f[1][i]);
		cout << ans << '\n';
	}
	return 0;
}
