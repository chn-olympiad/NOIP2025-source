#include <bits/stdc++.h>
#define ull unsigned long long
#define ll long long
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define REP(i, a, b) for (int i = a; i <= b; i ++)
#define PER(i, a, b) for (int i = a; i >= b; i --)
using namespace std;
const int N = 6e4 + 10;
ll a[N], sum[N], ans[N];
int lg[N];
struct ST{
	ll w, id;
} st[N][22];
void init(int n) {
	lg[1] = 0;
	REP(i, 1, n) st[i][0] = {sum[i], 1ll * i};
	REP(i, 2, n) lg[i] = lg[i >> 1] + 1;
	REP(j, 1, 20) {
		REP(i, 1, n + 1 - (1 << j)) {
			if (st[i][j - 1].w <= st[i + (1 << (j - 1))][j - 1].w) st[i][j] = st[i + (1 << (j - 1))][j - 1];
			else st[i][j] = st[i][j - 1];
			//st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
}
ST query(int l, int r) {
	int s = lg[r - l + 1];
	if (st[l][s].w <= st[r - (1 << s) + 1][s].w) return st[r - (1 << s) + 1][s];
	return st[l][s];
}
signed main() {
	File("query");
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int n; cin >> n;
	REP(i, 1, n) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	init(n);
	int q; cin >> q;
	while (q --) {
		REP(i, 1, n) ans[i] = LLONG_MIN;
		int L, R; cin >> L >> R;
		REP(l, 1, n) {
			if (l + L - 1 > n) break;
			int pl = l + L - 1, pr = min(n, l + R - 1);
			int p = query(pl, pr).id;
			REP(kkk, l, p) ans[kkk] = max(ans[kkk], sum[p] - sum[l - 1]);
			while (pl <= pr) {
				int p = query(pl, pr).id;
				REP(kkk, pl, p) ans[kkk] = max(ans[kkk], sum[p] - sum[l - 1]);
				pl = p + 1;
			}
//			REP(r, l + L - 1, min(n, l + R - 1)) {
//				REP(kkk, l, r) ans[kkk] = max(ans[kkk], sum[r] - sum[l - 1]);
//			}
		}
		ull sc03 = 0;
		REP(i, 1, n) {
			sc03 = sc03 ^ (1ull * i * ans[i]);
		}
		cout << sc03 << '\n';
	}
	return 0;
}
