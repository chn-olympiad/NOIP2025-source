#include <bits/stdc++.h>
#define ll long long
#define inf (ll)2e18
using namespace std;

const int N = 50010, M = 20;
int n, q, L, R, a[N];
ll ans[N];
ll s[N], f[N][M], g[N][M], lg[N];
//16
void Max(ll &x, ll y) {if (x < y) x = y; }
void Min(ll &x, ll y) {if (x > y) x = y; }
void init() {
	lg[1] = 0;
	for (int i=2; i<=n+1; ++i) lg[i] = lg[i >> 1] + 1;
	for (int i=0; i<=n; ++i) f[i][0] = g[i][0] = s[i];
	for (int j=1; j<=16; ++j)
		for (int i=0; i+(1<<j)-1<=n; ++i) {
			f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
			g[i][j] = min(g[i][j - 1], g[i + (1 << (j - 1))][j - 1]);
		}
}
ll qmx(int l, int r) {
	if (l > r) return -inf;
	int len = r - l + 1;
	return max(f[l][lg[len]], f[r - (1 << lg[len]) + 1][lg[len]]);
}
ll qmn(int l, int r) {
	--l, --r;
	if (l > r) return inf;
	int len = r - l + 1;
	return min(g[l][lg[len]], g[r - (1 << lg[len]) + 1][lg[len]]);
}

void dv(int l, int mid, int r) {
	ll mx = -inf;
	for (int i=max(l,mid+2-R); i<=mid; ++i) {
		int x = max(mid + 1, i + L - 1), y = min(r, i + R - 1);
		Max(mx, qmx(x, y) - s[i - 1]);
		Max(ans[i], mx);
	}
	mx = -inf;
	for (int i=min(r,mid-1+R); i>mid; --i) {
		int x = max(l, i - R + 1), y = min(mid, i - L + 1);
		Max(mx, s[i] - qmn(x, y));
		Max(ans[i], mx);
	}
}

ll mxs[N], mxB[N], mnB[N], suf[N], pre[N];
int id[N];
void work(int l, int r) {
	if (r - l + 1 < L) return;
	if (L == 1) {
		mxs[r + 1] = -inf;
		for (int i=r; i>=l; --i) mxs[i] = max(mxs[i + 1], s[i]);
		ll mnp = inf;
		for (int i=l; i<=r; ++i) {
			Min(mnp, s[i - 1]);
			Max(ans[i], mxs[i] - mnp);
		}
		return;
	}
	int tot = 0;
	for (int i=l; i<=r; i+=L-1) {
		int j = min(r, i + L - 2); ++tot;
		if (j < r) dv(i, j, min(r, j + L - 1));
		for (int k=i; k<=j; ++k) id[k] = tot;
		for (int k=i; k<=j; ++k) pre[k] = k == i ? s[k - 1] : min(pre[k - 1], s[k - 1]);
		for (int k=j; k>=i; --k) suf[k] = k == j ? s[k] : max(suf[k + 1], s[k]);
		mxB[tot] = suf[i], mnB[tot] = pre[j];
	}
	for (int i=2; i<=tot; ++i) Min(mnB[i], mnB[i - 1]);
	for (int i=tot-1; i; --i) Max(mxB[i], mxB[i + 1]);
	for (int i=l; i<=r; ++i) {
		int x = id[i];
		if (1 < id[i] && id[i] < tot) Max(ans[i], mxB[x + 1] - mnB[x - 1]);
		if (2 < id[i]) Max(ans[i], suf[i] - mnB[x - 2]);
		if (id[i] < tot - 1) Max(ans[i], mxB[x + 2] - pre[i]);
	}
}

void solve(int l, int r) {
	if (r - l + 1 <= R) return work(l, r);
	if (l == r) {
		if (L == 1) Max(ans[l], a[l]); return;
	}
	int mid = (l + r) >> 1;
	dv(l, mid, r);
	solve(l, mid), solve(mid + 1, r);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i=1; i<=n; ++i) {
		cin >> a[i]; s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	init();
	while (q--) {
		cin >> L >> R;
		for (int i=1; i<=n; ++i) ans[i] = -inf;
		solve(1, n);
		unsigned long long ret = 0;
		for (int i=1; i<=n; ++i)
			ret ^= (unsigned long long)ans[i] * i;
		// for (int i=1; i<=n; ++i) cout << ans[i] << " ";
		// cout << "\n";
		cout << ret << "\n";
	}
	return 0;
}