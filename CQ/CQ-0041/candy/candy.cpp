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
const int N = 1e5 + 5;
int n, p = 1; ll ans, m, x[N], y[N], b[N], tot;
inline ll cal(ll s) {
	ll a = x[p] + y[p];
	ll b = s / a, c = s - b * a; b <<= 1;
	if(c >= x[p]) ++b; return b;
}
int main() {
	Fin("candy"), Fout("candy"); 
	fastio; cin >> n >> m;
	rep(i, 1, n) cin >> x[i] >> y[i];
	rep(i, 2, n) {
		if(x[i] + y[i] < x[p] + y[p]) p = i;
		else if(x[i] + y[i] == x[p] + y[p] && x[i] < x[p]) p = i;
	}
	rep(i, 1, n) if(i ^ p) b[++tot] = x[i];
	sort(b + 1, b + 1 + tot);
	ans = cal(m);
	rep(i, 1, tot) m -= b[i], ans = max(ans, cal(m) + i);
	cout << ans << '\n';
	return 0;
} 
