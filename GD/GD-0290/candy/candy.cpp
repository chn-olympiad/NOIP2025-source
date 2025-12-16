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

constexpr int maxn = 100010 * 2;
constexpr ll maxm = 1000000000000000000LL;

constexpr int inf_int = 0x3f3f3f3f;
constexpr ll inf_ll = 0x3f3f3f3f3f3f3f3fLL;

int n;
ll m;

struct Candy {
	ll a, b, s;
	// constexpr bool operator<(const Candy &oth) const {
	// 	return s < oth.s;
	// }
} cands[maxn];

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	// freopen("candy1.in", "r", stdin), freopen("candy1.out", "w", stdout);
	// freopen("candy2.in", "r", stdin), freopen("candy2.out", "w", stdout);
	// freopen("candy3.in", "r", stdin), freopen("candy3.out", "w", stdout);
	// freopen("candy4.in", "r", stdin), freopen("candy4.out", "w", stdout);
	// freopen("candy5.in", "r", stdin), freopen("candy5.out", "w", stdout);
	// freopen("candy6.in", "r", stdin), freopen("candy6.out", "w", stdout);
	// freopen("candy7.in", "r", stdin), freopen("candy7.out", "w", stdout);

	cin >> n >> m;
	rep(i,1,n) {
		cin >> cands[i].a >> cands[i].b;
		cands[i].s = cands[i].a + cands[i].b;
	}
	
	ll ans = 0LL;

	ll S = inf_ll;
	rep(i,1,n) S = min(S, cands[i].s);

	ll sum = 0LL;
	sort(cands+1, cands+n+1, [](auto &a, auto &b){ return a.a < b.a; });
	ans = m / S * 2;
	rep(i, 1, n) {
		sum += cands[i].a;
		if (sum > m) break;
		const ll cont = i + (m - sum) / S * 2;
		ans = max(ans, cont);
	}

	cout << ans << '\n';

	return 0;
}

