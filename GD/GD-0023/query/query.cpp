#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mkp make_pair
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define per(i, r, l) for (int i = (r); i >= (l); --i)
#define vall(x) x.begin(),x.end()
#define sz(x) (int)x.size()
#define int long long

bool MemoryST;

const int N = 5e4 + 10;
const int inf = 1e15 + 1;

int LG[N];
int n, a[N], s[N], sf[N], sp[N], ans[N];
int f[20][N], g[20][N], h[18][18][N]; 

void init(int n) {
	rep(i, 1, n)
		f[0][i] = s[i], g[0][i] = -s[i - 1], LG[i] = log2(i);	
	rep(k, 1, 18)
		rep(i, 1, n - (1 << k) + 1)
			f[k][i] = max(f[k - 1][i], f[k - 1][i + (1 << (k - 1))]),
			g[k][i] = max(g[k - 1][i], g[k - 1][i + (1 << (k - 1))]);
}

int getmaxf(int l, int r) {
	l = min(l, n + 1);
	r = min(r, n);
	if (l > r) return -inf;
	int k = LG[r - l + 1];
	return max(f[k][l], f[k][r - (1 << k) + 1]);
}

int getmaxg(int l, int r) {
	l = max(l, 1ll);
	r = max(r, 0ll);
	if (l > r) return -inf;
	int k = LG[r - l + 1];
	return max(g[k][l], g[k][r - (1 << k) + 1]);	
}

void solve1(int l, int r) {
	rep(i, 1, n) {
		sf[i] = getmaxf(i + l - 1, i + r - 1) - s[i - 1];
		sp[i] = s[i] + getmaxg(i - r + 1, i - l + 1);
	}
	rep(i, 1, n) {
		int mx = -inf;
		int L = i, R = min(n, i + l - 1);
		rep(j, L, R)
			mx = max(mx, sf[j]), a[j] = max(a[j], mx), sf[j] = -inf;
		mx = -inf;
		per(j, R, L)
			mx = max(mx, sp[j]), a[j] = max(a[j], mx), sp[j] = -inf;
		rep(j, L, R)
			sp[j] = s[j], sf[j] = -s[j - 1];
		rep(j, L + 1, R)
			sp[j] = max(sp[j], sp[j - 1]);
		per(j, R - 1, L)
			sf[j] = max(sf[j], sf[j + 1]);
		i = R;
	}
}
// 482 1947
void solve2(int l, int r) {
	int qr;
	rep(i, 1, n) {
		int L = i, R = min(n, i + l - 1), mx = -inf;
//		if (L <= )
		per(j, L - 1, max(1ll, L - l)) {
			qr = j + r - 1;
			qr = min(qr, n);
			if (qr > R) mx = max(mx, sf[j] + sp[qr]); 
			else break ;
		}
		rep(j, L, R)
			a[j] = max(a[j], mx); 
		i = R;
	} 
}

void solve(int l, int r) { //r<=2*lk
	rep(i, 1, n)
		a[i] = -inf;
	if (r < l) return ;
	solve1(l, r);
	solve2(l, r);
}

unsigned long long cal() {
	unsigned long long x = 0, s = 0;
	rep(i, 1, n) {
		x = (unsigned long long)ans[i];
		s ^= (x * (unsigned long long)i);
	}
	return s;
}

void Mainsolve() {
	cin >> n;
	rep(i, 1, n)
		cin >> a[i], s[i] = s[i - 1] + a[i];
	init(n);
	int c = 0; 
	for (int k = 1; k <= n; k *= 2)
		if (2 * k <= n) {
			++c;
			solve(k, 2 * k);
//			cout << k << "\n"; 
			rep(i, 1, n) h[c][c][i] = a[i]; // cout << a[i] << " "; cout << "\n";
		}
	per(l, c, 1)
		per(k, l - 1, 1)
			rep(i, 1, n)
				h[k][l][i] = max(h[k][k][i], h[k + 1][l][i]);
	int q, tq = 0; cin >> q;
	while (q--) {
		int L, R; cin >> L >> R;
//		if (L != 3 || R != 4) continue ;
		int lp = -1, rp = -1;
		rep(k, 1, c) {
			int l = (1 << (k - 1)), r = (1 << k);
			if (L <= l && r <= R) {
				if (lp == -1) lp = k;
				rp = k;
			} 
		}
		rep(i, 1, n)
			ans[i] = -inf;
//		cout << L << " " << R << " " << lp << " " << rp << "\n";
//		cout << L << " " << R << "\n"; 
		if (lp != -1) {
			rep(i, 1, n)
				ans[i] = h[lp][rp][i]; 
			solve(L, (1 << (lp - 1)) - 1);
			rep(i, 1, n)
				ans[i] = max(ans[i], a[i]);
			solve((1 << rp) + 1, R);
			rep(i, 1, n)
				ans[i] = max(ans[i], a[i]);
		} else {
			int k = 0;
			while ((1 << k) <= L) ++k;
//			cout << L << " " << R << " " << (1 << k) << "\n";
			if (R < (1 << k)) {
				solve(L, R);
				rep(i, 1, n)
					ans[i] = a[i];
			} else {
				solve(L, (1 << k));
				rep(i, 1, n)
					ans[i] = a[i];
				solve((1 << k) + 1, R);
				rep(i, 1, n)
					ans[i] = max(ans[i], a[i]);
			}
		}
//		cout << ans[1069] << "\n"; 
//		cout << ans[n] << "\n";
//		rep(i, 1, n)
//			cout << i << " " << ans[i] << "\n";
		cout << cal() << "\n";
	}
}

bool MemoryED;
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out"	, "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	cerr << fixed << setprecision(6) << (&MemoryST - &MemoryED) / 1024.0 / 1024.0 << "MB\n";
	
	int T = 1; //cin >> T;
	while (T--) Mainsolve();
	
	cerr << "\n" << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
