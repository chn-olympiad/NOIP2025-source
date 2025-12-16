#include <bits/stdc++.h>
#define lep(i, a, b) for (int i = (a), ed##i = (b); i <= ed##i; ++i)
#define rep(i, a, b) for (int i = (a), ed##i = (b); i >= ed##i; --i)
#define pb push_back
#define vec(typ) std::vector <typ>
#define arr(typ, num) std::array<typ, num>
#define fi first
#define se second
#define mk std::make_pair
#define gmx(a, b) a = std::max(a, b)
#define gmn(a, b) a = std::min(a, b)

const int LN = 5000 + 7;
const int mod = 998244353;
typedef long long ll;

bool FIRPOS;

int ty, n, m, a[LN], b[LN]; ll C[LN][LN], ans;
std::bitset <LN> vis;

bool ENDPOS;

ll mypow(ll a, ll b) { ll ans=1; for(;b;b>>=1,(a*=a)%=mod) if(b&1)(ans*=a)%=mod; return ans; }
void dfs(int u) {
	if (u > n) {
		if (m > (n - vis.count()) and (m - (n - vis.count())) & 1) {
			int k = 0;
			lep(i, 1, n) if (!vis[i]) { k = i; break; }
			if (!k) return;
			int j = (m - (n - vis.count()) + 1) / 2;
			rep(i, n, 1) if (vis[i]) { --j;
				if (!j) { ans += a[i] > a[k]; return; }
			}
			return;
		}
		return;
	}
	vis.set(u);
	dfs(u + 1);
	vis.reset(u);
	dfs(u + 1);
}

int main() {
#ifndef DEBUG
	freopen("sale.in", "r", stdin);
	freopen("sale.out","w",stdout);
#endif
	std::ios::sync_with_stdio(false),
	std::cin.tie(nullptr), std::cout.tie(nullptr);
	int CLK = clock(), Test;

	lep(i, 0, LN - 1) { C[i][0] = 1;
		lep(j, 1, i) C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
	}
	
	std::cin >> ty >> Test;
	while (Test--) {
		std::cin >> n >> m;
		lep(i, 1, n) std::cin >> a[i];
		std::sort(a + 1, a + 1 + n);
		ll ans = mypow(2, n); int j, l, r;
		lep(i, 1, std::min(m, n) - 1) if ((m - i) & 1) {
			j = (m - i + 1) / 2; if (j > n - i) continue;
			l = 1;
			while (l <= n) {
				r = l; while (r < n and a[r + 1] == a[l]) ++r;
				lep(k, 1, std::min(r - l + 1, i)) if (n - r - i + k >= j)
					(ans -= C[n - r][i - k] * C[r - l + 1][k] % mod) %= mod;
				l = r + 1;
			}
		}
		std::cout << (ans + mod) % mod << '\n';
	}

#ifdef DEBUG
	int CLKN = clock() - CLK, Memo = std::fabs(&FIRPOS - &ENDPOS) / 1024 / 1024;
	if (CLKN > 1000) std::cerr << "TLE ";
	std::cerr << CLKN << " ms ";
	if (Memo > 500) std::cerr << "MLE ";
	std::cerr << Memo << " MB\n";
#endif
	return 0;
}
