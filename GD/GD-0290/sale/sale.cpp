#include <iostream>
#include <algorithm>
#include <cstring>
#include <string>
#include <cstdio>
#include <vector>
#include <cstdlib>
#include <cassert>
#include <queue>
#include <stack>
#include <iomanip>
#include <set>
#include <unordered_map>
#include <map>
// #include <bits/stdc++.h>
typedef long long ll;
typedef long double ldouble;
// #define int ll
#define fi first
#define se second
#define rep(i,l,r) for (int i = (l); i <= (r); ++i)
#define per(i,r,l)  for (int i = (r); i >= (l); --i)
using namespace std;

constexpr int inf_int = 0x3f3f3f3f;
constexpr ll inf_ll = 0x3f3f3f3f3f3f3f3fLL;

constexpr int mod = 998244353;
constexpr int maxn = 5010 * 2, maxm = 10010 * 2;

int n, m;
int a[maxn];
int pow2[maxn];

ll fstpow(ll base, int exp) {
	ll rtn = 1LL;
	while (exp) {
		if (exp & 1) rtn = rtn * base % mod;
		base = base * base % mod, exp >>= 1;
	}
	return rtn;
}

struct Store {
	int a, b, c;
	Store(int a, int b, int c) : a(a), b(b), c(c) {}
};

int dp[40][40];
int getmax(vector<Store> b) {
	memset(dp,0,sizeof(dp));
	dp[0][0]=0;
	rep(i,1,n) {
		rep(j,0,m) {
			dp[i][j] = dp[i-1][j];
			if(j>=b[i-1].b)
				dp[i][j]=max(dp[i][j], dp[i-1][j-b[i-1].b]+b[i-1].a);
		}
	}
	return dp[n][m];
}

int solve(vector<Store> S) {
	sort(S.begin(),S.end(),[](auto &a, auto&b){ return a.a * b.b != b.a * a.b ? a.a * b.b > b.a * a.b : a.a != b.a ? a.a > b.a : a.c < b.c; });
	int rtn=0,tmp=m;
	rep(i,1,n) {
		if (tmp >= S[i-1].b)
			tmp -= S[i-1].b, rtn += S[i-1].a;
	}
	return rtn;
}

inline ll rev(ll x) { return fstpow(x, mod - 2); }

int prod[maxn], rev_prod[maxn];

inline ll ch(int n, int c) {
	return (ll)prod[n] * rev_prod[c] % mod * rev_prod[n-c] % mod;
}


signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
//	freopen("sale1.in", "r", stdin), freopen("sale1.out", "w", stdout);
	// freopen("sale2.in", "r", stdin), freopen("sale2.out", "w", stdout);
	// freopen("sale0.in", "r", stdin), freopen("sale0.out", "w", stdout);

	pow2[0] = 1;
	rep(i,1,maxn-1) pow2[i] = (pow2[i-1]<<1) % mod;

	prod[0] = 1;
	rep(i,1,maxn-1) prod[i] = (ll)prod[i-1]*i % mod;

	rev_prod[0] = 1;
	rep(i,1,maxn-1) rev_prod[i] = (ll)rev_prod[i-1]*rev(i) % mod;

	int c, T; cin >> c >> T;
	while (T--) {
		cin >> n >> m;

		if (n <= 20) {
			vector<int> a(n+1,0);
		rep(i,1,n) cin>>a[i];
		
		int tot=0;
		for (int k = 0; k < (1 << n); ++k) {
			vector<Store> b;
			int tmp=k;
			rep(i,1,n) {
				if (tmp & 1)
					b.emplace_back(a[i], 1, i);
				else
					b.emplace_back(a[i], 2, i);
				tmp >>= 1;
			}
			const int ans1 = solve(b), ans2 = getmax(b);
			if(ans1==ans2)
				++tot;
			else {
				// rep(i,1,n)
				// 	cerr<<b[i-1].b<<' ';
				// cerr<<'\n';
				// cerr << ans1 << ' ' <<ans2<<'\n';
			}
		}	
		cout<<tot<<'\n';
			continue;
		}

		rep(i,1,n) cin >> a[i];
		sort(a + 1, a + n + 1);
		
		ll ans = 0LL;	

		for (int idy = 1; idy <= n; ++idy) {
			const int y = a[idy];
			int fst_idx = idy + 1;
			while (fst_idx <= n && a[fst_idx] < y * 2)
				++fst_idx;
			for (int idx = idy + 1; idx <= n; ++idx) {
				const int x = a[idx];
				if (idx < fst_idx) {
					const int tot_rig = n - fst_idx + 1;
					const int rig_2 = m - 2 - (fst_idx - idx - 1) - tot_rig;
					const int rig_1 = tot_rig - rig_2;
					// cerr << "A: " << idy << ',' << idx << ' ' << tot_rig << ',' << rig_2 << '\n';
					if (rig_2 < 0 || rig_2 > tot_rig)
						continue;
					const ll cont = ch(tot_rig, rig_2);
					ans = (ans + cont) % mod;
				} else {
					if (m < 2) continue;

					int l = idx - 1;
					while (l > idy && a[l] >= x - y)
						--l;

					int r = idy + 1;
					while (r < idx && a[r] * 2 <= x)
						++r;
					if (l > r)
						continue;

					const int tot_rig = n - idx;
					const int rig_2 = m - 2 - tot_rig;
					const int rig_1 = tot_rig - rig_2;
					if (rig_2 < 0 || rig_2 > tot_rig)
						continue;
					// cerr << "B: " << idy << ',' << idx << ' ' << tot_rig << ',' << rig_2 << '\n';
					const ll cont = (ll)pow2[idy - 1] * (r - l + 1) % mod * ch(tot_rig, rig_2) % mod;
					ans = (ans + cont) % mod;
				}
			}
		}
		
		ans = pow2[n] - ans;
		ans = (ans % mod + mod) % mod;
		cout << ans << '\n';
	}

	return 0;
}

