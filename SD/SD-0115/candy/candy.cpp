#include<bits/stdc++.h>
namespace whaleL {
using namespace std;
#define ll long long
#define pii pair<int, int>
#define fi first
#define se second
#define emp emplace
#define emb emplace_back
#define pbk push_back
#define re return
#define con continue
#define brk break
#define il inline
#define gn (cout << "\n", 0)
#define fo(i, j, n) for(int i = (j); i <= (n); i ++)
#define fu(i, j, n) for(int i = (j); i < (n); i ++)
#define fr(i, j, n) for(int i = (j); i >= (n); i --)
#define f(i, n) fo(i, 1, n)
#define u(i, n) fu(i, 0, n)
#define r(i, n) fr(i, n, 1)
#define sml(a, b) (a = min(a, b))
#define big(a, b) (a = max(a, b))
il void P() {cerr << '\n';}
template<typename m, typename...ms>
void P(m x,ms...y) {
	cerr << x << " ", P(y...);
}
#ifdef _MJawa_
#define p(x...) cerr<<"["#x"] Line " << __LINE__ << " : ", P(x);
#define g(...) do{x;}while(false);
#else
#define p(...) 0
#define g(...)
#endif
#ifdef DISFILE
#define file(...)
#else
#define file(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout)
#endif
}using namespace whaleL;
#define int ll
const int N = 2e5 + 233;

int a[N], b, s[N];
int n, m, k = 1e16, ans;

signed main() {
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
	file(candy);
	cin >> n >> m; m <<= 1;
	f(i, n) {
		cin >> a[i] >> b;
		a[i] <<= 1, b <<= 1;
		sml(k, (a[i] + b) / 2);
	}
	sort(a + 1, a + 1 + n);
	f(i, n) s[i] = s[i - 1] + a[i];
	fo(i, 0, n) {
		big(ans, ((m - s[i]) / (k * 2) * 2) + i);
		p(ans, m, s[i], k);
	}
	cout << ans;
}
