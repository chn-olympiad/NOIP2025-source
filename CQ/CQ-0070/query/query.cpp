#include <bits/stdc++.h>
using namespace std;
const int N = 50010, M = 2050;
typedef unsigned long long ull;
typedef long long ll;
int n, m, cnt;
int a[N], ql[M], qr[M], b[M];
int prm[N], sum[N], ssum[N];
int q[N];
ll lwz[N], ano[N], thr[N], ma[N], pr[N], st[11][M];
ll zyz[N];
int res[M][N];
int lg[M];
ull ans[M], ad[M];
vector<int> s;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i ++ ) cin >> a[i];
	for (int i = 2; i < M; i ++ ) lg[i] = lg[i >> 1] + 1;
	cin >> m;
	cnt = 0;
	for (int i = 1; i <= m; i ++ ) {
		cin >> ql[i] >> qr[i];
		b[++cnt] = ql[i], b[++cnt] = qr[i] + 1;
	}
	sort(b + 1, b + cnt + 1);
	cnt = (unique(b + 1, b + cnt + 1) - b - 1);
	for (int i = 1; i <= m; i ++ ) {
		ql[i] = (lower_bound(b + 1, b + cnt + 1, ql[i]) - b);
		qr[i] = (lower_bound(b + 1, b + cnt + 1, qr[i] + 1) - b) - 1;
	}
	int tim = 0;
	ll mma = 0;
	for (int cas = 1; cas < cnt; cas ++ ) {
		memset(zyz, 0xc0, sizeof zyz);
		int L = b[cas], R = b[cas + 1] - 1, len = R - L + 1;
		if (len <= 10) {
			for (int i = 1; i <= n; i ++ ) lwz[i] = -1e18;
			ll Sum = 0;
			for (int i = 1; i <= L; i ++ ) Sum += a[i];
			for (int i = 1; i <= n - L + 1; i ++ ) {
				if (i != 1) Sum = Sum - a[i - 1] + a[i + L - 1];
				int nr = min(n, i + R - 1);
				ll Ma = Sum, nsum = Sum;
				for (int j = i + L; j <= nr; j ++ ) nsum += a[j], thr[j] = nsum, Ma = max(Ma, nsum);
				for (int j = nr - 1; j >= i + L; j -- ) thr[j] = max(thr[j], thr[j + 1]);
				for (int j = i + L; j <= nr; j ++ ) zyz[j] = max(zyz[j], thr[j]);
				lwz[i] = max(lwz[i], Ma);
			}
			int hh = 1, tt = 0;
			for (int i = 1; i <= n; i ++ ) {
				while (hh <= tt && q[hh] < i - L + 1) hh ++;
				while (hh <= tt && lwz[q[tt]] <= lwz[i]) tt --;
				q[++tt] = i;
				zyz[i] = max(zyz[i], lwz[q[hh]]);
			}
		}
		else {
			tim -= clock();
			int B = (int)sqrt(len) / 2 + 1;
			for (int i = 1; i <= n - B + 1; i ++ ) {
				sum[i] = prm[i] = 0;
				for (int j = i; j <= i + B - 1; j ++ ) sum[i] += a[j], prm[i] = max(prm[i], sum[i]);
			}
			ll Sum = 0;
			for (int i = 1; i <= L; i ++ ) Sum += a[i];
			for (int i = 1; i <= n; i ++ ) pr[i] = lwz[i] = ma[i] = -1e18;
			for (int i = 1; i <= n - L + 1; i ++ ) {
				if (i != 1) Sum = Sum - a[i - 1] + a[i + L - 1];
				int nr = min(n, i + R - 1), u = i + L - 1;
				ll nsum = Sum;
				s.clear();
				while (u + B <= nr) {
					s.push_back(u + 1);
					pr[u + 1] = max(pr[u + 1], nsum);
					nsum += sum[u + 1], thr[u + 1] = nsum;
					u += B;
				}
				ll Ma = 0, sum1 = 0;
				int lens = s.size();
				for (int j = u + 1; j <= nr; j ++ ) {
					nsum += a[j], thr[j] = nsum;
					sum1 += a[j], Ma = max(Ma, sum1);
				}
				for (int j = nr - 1; j > u; j -- ) thr[j] = max(thr[j], thr[j + 1]);
				for (int j = u + 1; j <= nr; j ++ ) zyz[j] = max(zyz[j], thr[j]);
				for (int j = lens - 1; j >= 0; j -- ) ma[s[j]] = max(ma[s[j]], thr[s[j]] + Ma), Ma = max(Ma + sum[s[j]], 1ll * prm[s[j]]);
				lwz[i] = max(lwz[i], Ma + Sum);
			}
			int hh = 1, tt = 0;
			for (int i = 1; i <= n; i ++ ) {
				while (hh <= tt && q[hh] < i - L + 1) hh ++;
				while (hh <= tt && lwz[q[tt]] <= lwz[i]) tt --;
				q[++tt] = i;
				zyz[i] = max(zyz[i], lwz[q[hh]]);
			}
			for (int i = 1; i <= n - B + 1; i ++ ) {
				ssum[i] = a[i];
				for (int j = i + 1; j <= i + B - 1; j ++ ) ssum[j] = ssum[j - 1] + a[j];
				for (int j = i + B - 2; j >= i; j -- ) ssum[j] = max(ssum[j + 1], ssum[j]);
				for (int j = i; j <= i + B - 1; j ++ ) zyz[j] = max(zyz[j], max(ma[i], pr[i] + ssum[j]));
			}
		}
		ll sl = 1e18, sr = -1e18;
		for (int i = 1; i <= n; i ++ ) sl = min(sl, zyz[i]), sr = max(sr, zyz[i]);
		if (sl < -2e9) ad[cas] = -2e9 - sl;
		else if (sr > 2e9) ad[cas] = 2e9 - sr;
		for (int i = 1; i <= n; i ++ ) res[cas][i] = (int)(zyz[i] + ad[cas]);
	}
	for (int i = 1; i <= n; i ++ ) {
		for (int j = 1; j < cnt; j ++ ) st[0][j] = res[j][i] - ad[j];
		for (int k = 1; k <= 10; k ++ ) for (int j = 1; j + (1 << k) - 1 < cnt; j ++ )
			st[k][j] = max(st[k - 1][j], st[k - 1][j + (1 << k - 1)]);
		for (int j = 1; j <= m; j ++ ) {
			int k = lg[qr[j] - ql[j] + 1];
			ll hh = max(st[k][ql[j]], st[k][qr[j] - (1 << k) + 1]);
			ull num = hh;
			ans[j] = (ans[j] ^ (num * i));
		}
	}
	for (int j = 1; j <= m; j ++ ) cout << ans[j] << '\n';
	return 0;
}
