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

const int LN = 5e4 + 7;
typedef long long ll;
typedef unsigned long long ull;

bool FIRPOS;

int n, qy, a[LN], lg[LN]; ll sum[LN], tg[LN << 2], val[35][LN][18];
vec(arr(ll, 2)) o[LN];
std::multiset <ll> S;

bool ENDPOS;

#define ls p << 1
#define rs p << 1 | 1
#define md ((s + t) >> 1)
void bd(int s = 1, int t = n, int p = 1) {
	tg[p] = -1e18; if (s == t) return;
	bd(s, md, ls), bd(md + 1, t, rs);
}
void mdy(int l, int r, ll k, int s = 1, int t = n, int p = 1) {
	if (r < s or t < l) return; if (l <= s and t <= r) return gmx(tg[p], k), void();
	mdy(l, r, k, s, md, ls), mdy(l, r, k, md + 1, t, rs);
}
ll qry(int d, int s = 1, int t = n, int p = 1) {
	if (s == t) return tg[p];
	return std::max(tg[p], d <= md ? qry(d, s, md, ls) : qry(d, md + 1, t, rs));
}
#undef ls
#undef rs
#undef md
ll get(int len, int l, int r) {
	int k = lg[r - l];
	return std::max(val[len][l][k], val[len][r - (1 << k) + 1][k]);
}

int main() {
#ifndef DEBUG
	freopen("query.in", "r", stdin);
	freopen("query.out","w",stdout);
#endif
	std::ios::sync_with_stdio(false),
	std::cin.tie(nullptr), std::cout.tie(nullptr);
	int CLK = clock();

	std::cin >> n;
	lep(i, 1, n) std::cin >> a[i], sum[i] = sum[i - 1] + a[i];
	
	lep(len, 1, 32) {
		lep(l, 1, n - len + 1) val[len][l][0] = sum[l + len - 1] - sum[l - 1];
		lep(j, 1, 17) lep(i, 1, n - (1 << j) + 1) val[len][i][j] = std::max(val[len][i][j - 1], val[len][i + (1 << (j - 1))][j - 1]);
	}
	lep(i, 2, n) lg[i] = lg[i >> 1] + 1;
	
	std::cin >> qy;
	int _l, _r;
	while (qy--) {
		std::cin >> _l >> _r;
		if (_r <= 32) {
			ull ans = 0; ll mx;
			lep(i, 1, n) {
				mx = -1e18;
				lep(j, _l, _r) gmx(mx, get(j, std::max(1, i - j + 1), std::min(i, n - j + 1)));
				ans ^= 1ull * i * mx;
			}
			std::cout << ans << '\n';
		} else if (_l == _r) {
			bd(); ull ans = 0;
			lep(i, _l, n) mdy(i - _l + 1, i, sum[i] - sum[i - _l]);
			lep(i, 1, n) ans ^= 1ull * i * qry(i);
			std::cout << ans << '\n';
		} else {
			lep(i, 1, n) lep(j, i + _l - 1, std::min(i + _r - 1, n)) {
				o[i].pb({sum[j] - sum[i - 1], 0}), o[j + 1].pb({sum[j] - sum[i - 1], 1});
			}
			S.clear(); ull ans = 0;
			lep(i, 1, n) {
				for (auto b : o[i]) if (b[1]) S.erase(S.find(b[0])); else S.insert(b[0]);
				ans ^= 1ull * i * (*S.rbegin());
			}
			std::cout << ans << '\n';
			lep(i, 1, n + 1) o[i].clear();
		}
	}

#ifdef DEBUG
	int CLKN = clock() - CLK, Memo = std::fabs(&FIRPOS - &ENDPOS) / 1024 / 1024;
	if (CLKN > 2000) std::cerr << "TLE ";
	std::cerr << CLKN << " ms ";
	if (Memo > 500) std::cerr << "MLE ";
	std::cerr << Memo << " MB\n";
#endif
	return 0;
}
