#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second
//#defien vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mkp make_pair
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define per(i, r, l) for (int i = (r); i >= (l); --i)
#define vall(x) x.begin(),x.end()
#define sz(x) (int)x.size()

bool MemoryST;

const int N = 5010;
const int mod = 998244353;

int c, t, n, m, a[N], C[N][N], f[N];

void init(int n) {
	rep(i, 0, n) {
		C[i][i] = C[i][0] = 1;
		rep(j, 1, i - 1)
			C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
	}
}

void Ad(int &x, int y) {
	x = ((x + y >= mod) ? (x + y - mod) : (x + y));	
}

void Mainsolve() {
	cin >> n >> m;
	rep(i, 1, n)
		cin >> a[i], f[i] = 0;
	f[0] = 0;
	sort(a + 1, a + n + 1);
	int ans = 0;
	rep(k, 1, n) {
		per(j, k - 1, 1) {
			int x = 0;
			if (2 * a[j] > a[k] && a[k] > a[j]) {
				int p = m - (n - k) - 2;
				if (p > n - j - 1 || p < 0) continue ; 
				int rs = C[n - j - 1][p];
				while (x < n && a[x + 1] < a[k] - a[j]) ++x; 
				Ad(f[x], rs);
			} 
		}
	}
	int rs = 1;
	rep(i, 0, n) {
		Ad(ans, 1ll * f[i] * rs % mod); rs = 2ll * rs % mod;	
	}
	rs = 1;
	rep(i, 1, n) rs = 2ll * rs % mod;
	ans = (rs + mod - ans) % mod;
	cout << ans << "\n";
}

bool MemoryED;
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

	cerr << fixed << setprecision(6) << (&MemoryED - &MemoryED) / 1024.0 / 1024.0 << "MB\n";

	int T,c; cin >> c >> T; init(N - 5); 
	while (T--) Mainsolve();

	cerr << "\n" << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
	return 0;
}

