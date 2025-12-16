#include <bits/stdc++.h>
#define fin(x) freopen(#x ".in", "r", stdin);
#define fout(x) freopen(#x ".out", "w", stdout);
#define file(x) fin(x) fout(x)
#define int long long
#define ull unsigned long long
using namespace std;
constexpr int NN = 5e4 + 5;
constexpr int MM = 1025;
int n, q, a[NN], L[MM], R[MM];
bool subA = true, subB = true;
namespace Force{
	constexpr int N = 3e3 + 5;
	constexpr int nin = 0xc0c0c0c0c0c0c0c0;
	int val[N][N], qu[N], hd, tl, pre[N], now[N];
	void solve() {
		for (int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i];
		for (int len = 1; len <= n; ++len) {
			hd = 1, tl = 0;
			for (int i = 1; i <= n; ++i) {
				if (hd <= tl && qu[hd] + len - 1 < i) ++hd;
				if (i + len - 1 <= n) {
					now[i] = pre[i + len - 1] - pre[i - 1];
					while(hd <= tl && now[qu[tl]] <= now[i]) --tl;
					qu[++tl] = i;
				}
				val[i][len] = now[qu[hd]];
			}
		}
		for (int i = 1; i <= q; ++i) {
			ull ans = 0;
			for (int j = 1; j <= n; ++j) {
				int mx = nin;
				for (int k = L[i]; k <= R[i]; ++k) mx = max(mx, val[j][k]);
				ans ^= (ull) (j * mx);
			}
			cout << ans << '\n';
		}
	}
}
namespace SubA{
	constexpr int N = 5e4 + 5;
	constexpr int nin = 0xc0c0c0c0c0c0c0c0;
	int qu[N], hd, tl, pre[N], now[N];
	void solve() {
		for (int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i];
		for (int i = 1; i <= q; ++i) {
			int len = L[i]; hd = 1, tl = 0;
			ull ans = 0;
			for (int i = 1; i <= n; ++i) {
				if (hd <= tl && qu[hd] + len - 1 < i) ++hd;
				if (i + len - 1 <= n) {
					now[i] = pre[i + len - 1] - pre[i - 1];
					while(hd <= tl && now[qu[tl]] <= now[i]) --tl;
					qu[++tl] = i;
				}
				ans ^= (ull) (i * now[qu[hd]]);
//				cout<<len << ' ' <<i <<' ' <<now[qu[hd]] << ' ';
//				cout <<hd<<' '<<tl<<' '<<qu[hd]<<'\n';
			}
			cout << ans << '\n';
		}
	}
}
namespace SubB{
	constexpr int N = 5e4 + 5;
	constexpr int M = 35;
	constexpr int nin = 0xc0c0c0c0;
	int qu[N], hd, tl, pre[N], now[N];
	signed val[N][M], res[N][M][M];
	void solve() {
		for (int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i];
		for (int len = 1; len <= min(n, 32LL); ++len) {
			hd = 1, tl = 0;
			for (int i = 1; i <= n; ++i) {
				if (hd <= tl && qu[hd] + len - 1 < i) ++hd;
				if (i + len - 1 <= n) {
					now[i] = pre[i + len - 1] - pre[i - 1];
					while(hd <= tl && now[qu[tl]] <= now[i]) --tl;
					qu[++tl] = i;
				}
				val[i][len] = now[qu[hd]];
			}
		}
		for (int i = 1; i <= n; ++i) for (int j = 1; j <= min(n, 32LL); ++j) {
			res[i][j][j] = val[i][j];
			for (int k = j + 1; k <= min(n, 32LL); ++k) res[i][j][k] = max(res[i][j][k - 1], val[i][k]);
		}
		for (int i = 1; i <= q; ++i) {
			ull ans = 0;
			for (int j = 1; j <= n; ++j) ans ^= (ull) (j * res[j][L[i]][R[i]]);
			cout << ans << '\n';
		}
	}
}
signed main() {
	file(query);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	cin >> q;
	for (int i = 1; i <= q; ++i) {
		cin >> L[i] >> R[i];
		if (L[i] != R[i]) subA = false;
		if (R[i] > 32) subB = false;
	}
	if (n <= 3000 && q <= 50) Force::solve();
	else if (subA) SubA::solve();
	else if (subB) SubB::solve();
}

