#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
const int N = 3e3, L = 20, P = N << 2;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int n, a[N + 5], q, l2[N + 5];
ll s[N + 5], d[N + 5][P + 5], st[N + 5][N + 5][L];

void build(int k, int s = 1, int t = n, int p = 1){
	d[k][p] = -INF;
	if(s == t) return;
	int m = s + t >> 1;
	build(k, s, m, p << 1);
	build(k, m + 1, t, p << 1 | 1);
}

void upd(int k, int l, int r, ll c, int s = 1, int t = n, int p = 1){
//	cout << k << ' ' << l << ' ' << r << ' ' << c << ' ' << s << ' ' << t << ' ' << p << '\n';
	if(l <= s && t <= r){
		d[k][p] = max(d[k][p], c);
//		cout << d[k][p] << '\n';
		return;
	}
	int m = s + t >> 1;
	if(l <= m) upd(k, l, r, c, s, m, p << 1);
	if(m < r) upd(k, l, r, c, m + 1, t, p << 1 | 1);
}

ll get(int k, int w, int s = 1, int t = n, int p = 1){
	if(s == t) return d[k][p];
	int m = s + t >> 1;
	if(w <= m) return max(d[k][p], get(k, w, s, m, p << 1));
	else return max(d[k][p], get(k, w, m + 1, t, p << 1 | 1));
}

inline ull gmax(int k, int x, int y){
	int s = l2[y - x + 1];
	return max(st[k][x][s], st[k][y - (1 << s) + 1][s]);
}

signed main(){
	int ql, qr;
	ull ans;
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> n;
	for(int i = 1; i <= n; ++ i){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	l2[l2[2] = 1] = 0;
	for(int i = 3; i <= n; ++ i) l2[i] = l2[i >> 1] + 1;
	for(int i = 1; i <= n; ++ i) build(i);
	for(int l = 0; l < n; ++ l) for(int r = l + 1; r <= n; ++ r) upd(r - l, l + 1, r, s[r] - s[l]);
	for(int i = 1; i <= n; ++ i) for(int j = 1; j <= n; ++ j) st[i][j][0] = get(j, i);
	for(int j = 1; j <= l2[n]; ++ j) for(int i = 1; i <= n; ++ i) for(int k = 1; k <= n - (1 << j) + 1; ++ k) st[i][k][j] = max(st[i][k][j - 1], st[i][k + (1 << j - 1)][j - 1]);
//	for(int i = 1; i <= n; ++ i){
//		for(int j = 1; j <= n; ++ j) cout << st[i][j][0] << ' ';
//		cout << '\n';
//	}
	cin >> q;
	while(q --){
		cin >> ql >> qr;
		ans = 0;
		for(int i = 1; i <= n; ++ i){
			ans ^= (ull)i * gmax(i, ql, qr);
//			cout << gmax(i, ql, qr) << ' ';
		}
		cout << ans << '\n';
	}
}

