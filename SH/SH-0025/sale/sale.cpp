#include <bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define fi first
#define se second
#define m_p make_pair
using namespace std;

bool M1;
const int N = 1010;
const int MOD = 998244353;
int c, T, n, m, ans, pw2[N], C[N][N], w[N];
ll dp[N][N];
pii a[N];
struct node{
	int v, w, id;
	node(){}
	node(int _v, int _w, int _id){
		v = _v, w = _w, id = _id;
	}
	bool operator < (const node& b) const{
		if (v * b.w != b.v * w){
			return v * b.w < b.v * w;
		}
		if (v != b.v){
			return v < b.v;
		}
		return id > b.id;
	}
	bool operator > (const node& b) const{
		if (v * b.w != b.v * w){
			return v * b.w > b.v * w;
		}
		if (v != b.v){
			return v > b.v;
		}
		return id < b.id;
	}
};
node mk(pii x, int w)	{ return node(x.fi, w, x.se); }

bool M2;
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	C[0][0] = pw2[0] = 1;
	for (int i = 1; i <= 1000; i++){
		pw2[i] = pw2[i - 1] * 2 % MOD;
		C[i][0] = 1;
		for (int j = 1; j <= i; j++){
			C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % MOD;
		}
	}
	while (T --> 0){
		cin >> n >> m, ans = 0;
		for (int i = 1; i <= n; cin >> a[i].fi, a[i].se = i, ++ i ) ;
		if (n <= 10){
			for (int S = 0; S < (1 << n); S++){
				vector<node> vec;
				for (int i = 1; i <= n; i++){
					w[i] = (S >> (i - 1) & 1) + 1, vec.push_back(mk(a[i], w[i]));
				}
				sort(vec.begin(), vec.end(), greater<node>());
				int cur = m;
				ll ans1 = 0;
				for (node x : vec){
					if (! cur){
						break;
					}
					if (x.w <= cur){
						ans1 += x.v, cur -= x.w;
					}
				}
				for (int i = 0; i <= n; i++)
					for (int j = 0; j <= m; j++){
						dp[i][j] = 0;
					}
				for (int i = 1; i <= n; i++)
					for (int j = w[i]; j <= m; j++){
						dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - w[i]] + a[i].fi);
					}
				if (ans1 == dp[n][m]){
					++ ans;
				}
			}
			cout << ans << endl;
			continue;
		}
		sort(a + 1, a + n + 1, [](pii x, pii y){
			if (x.fi != y.fi){
				return x.fi > y.fi;
			}
			return x.se < y.se;
		});
		a[n + 1] = m_p(0, n + 1);
		for (int i = 1; i <= n; i++){
			int p1 = 0, p2 = 0, p3 = i, p4 = 0;
			for ( ; p1 + 1 < i && mk(a[i], 1) < mk(a[p1 + 1], 2); ++ p1) ;
			p2 = p4 = p1;
			for (int j = i + 1; j <= n + 1; j++){
				for ( ; p2 + 1 < i && mk(a[j], 1) < mk(a[p2 + 1], 2); ++ p2) ;
				for ( ; p3 + 1 < j && mk(a[j], 1) < mk(a[p3 + 1], 2); ++ p3) ;
				for ( ; p4 + 1 < i && a[p4 + 1].fi > a[i].fi + a[j].fi; ++ p4) ;
				// [1, p1] 随便选都在 i 前面 
				// (p1, p2] w(k) = 1 在 i 前面，否则在 i 后面 j 前面
				// (p2, i) w(k) = 1 在 i 前面，否则在 j 后面
				// (i, p3] w(k) 必须 = 2，在 j 前面
				// (p3, j) w(k) 必须 = 2，在 j 后面
				for (int x = 0; x <= p1; x++) // 选了 w(i) = 2 
					for (int y = 0; y <= p2 - p1; y++)
						for (int z = 0; z <= i - p2 - 1; z++){
							int wi = p1 + x + p2 - p1 - y + i - p2 - 1 - z + 1;
							int wj = wi + (y + p3 - i) * 2;
							if (wi >= m || wj <= m || ! (m - wi) % 2){
								continue;
							}
							int idx = (m - wi + 1) / 2;
							for (int k = idx; k <= min(p4 - p1, y); k++){
								ans = (ans + 1ll * C[p1][x] * C[p4 - p1][k] % MOD * C[p2 - p4][y - k] % MOD * C[i - p2 - 1][z] % MOD * pw2[max(0, n - j)]) % MOD;
							}
						}
			}
		}
		cout << (pw2[n] - ans + MOD) % MOD << endl;
	}
	cerr << 1.0 * fabs(&M1 - &M2) / 1024 / 1024 << " MB\n" ;
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
