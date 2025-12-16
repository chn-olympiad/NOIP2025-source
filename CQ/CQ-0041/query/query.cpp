#include<bits/stdc++.h>
#define ll long long
#define rep(i, x, y) for(int i = (x); i <= (y); ++i)
#define drep(i, x, y) for(int i = (x); i >= (y); --i)
#define pb push_back
#define fastio ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define pii pair<int, int>
#define fi first
#define se second
#define ALL(x) (x).begin(), (x).end()
using namespace std;

inline void Fin(string s) { freopen((s + ".in").c_str(), "r", stdin); }
inline void Fout(string s) { freopen((s + ".out").c_str(), "w", stdout); }
const int N = 50010;
int n, Q, a[N], q[N], h, t; ll w[N], s[N], st[N][20];
char lg[N];
inline ll qmi(int l, int r) {
	if(l > r) return 1e18; int s = lg[r - l];
	return min(st[l][s], st[r - (1 << s) + 1][s]);
}
int main() {
	Fin("query"), Fout("query");
	fastio;
	rep(i, 2, N - 1) lg[i] = lg[i >> 1] + 1;
	cin >> n; rep(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> Q; rep(i, 1, n) st[i][0] = s[i - 1];
	rep(j, 1, lg[n]) rep(i, 1, n - (1 << j) + 1) st[i][j] = min(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
	rep(ts, 1, Q) {
		int L, R;
		cin >> L >> R;
		if(L == R) {
			rep(i, 1, n - L + 1) w[i] = s[i + L - 1] - s[i - 1];
			q[h = t = 1] = 1;
			unsigned ll ans = 0;
			rep(i, 1, n) {
				while(h <= t && q[h] + L <= i) ++h;
				ans ^= (unsigned ll)(w[q[h]] * i);
				if(i <= n - L) {
					while(h <= t && w[q[t]] <= w[i + 1]) --t;
					q[++t] = i + 1;
				}
			}
			cout << ans << '\n';
		} else {
			unsigned ll ans = 0;
			rep(i, 1, n) {
				ll v = -1e18;
				for(int j = max(i, L); j <= min(i + R - 1, n); ++j) {
					int k = max(j - R + 1, 1);
					v = max(v, s[j] - qmi(k, i));
				}
				ans ^= ((unsigned ll)(v * i));
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
