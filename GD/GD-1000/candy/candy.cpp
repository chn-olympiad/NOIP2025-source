#include <bits/stdc++.h>
using namespace std;
#define eb emplace_back
#define ep emplace
#define fi first
#define se second
#define lbd lower_bound
#define ubd upper_bound
#define mathmod(a) (((a) % MOD + MOD) % MOD)
#define mem(a, b, c) memset((a), (b), (c) * sizeof((a)[0]))
#define cpy(a, b, c) memcpy((a), (b), (c) * sizeof((b)[0]))
#define all(a) (a).begin(), (a).end()
typedef long long ll; typedef unsigned long long ull;
typedef double db; typedef long double ld;
typedef pair<int, int> pii; typedef tuple<int, int, int> t3;
template<typename T, typename U> const T &ckmx(T &x, const U &y){ return x = max(x, (T)y); }
template<typename T, typename U> const T &ckmn(T &x, const U &y){ return x = min(x, (T)y); }

#define file(a) freopen(#a ".in", "r", stdin), freopen(#a ".out", "w", stdout)

const int N = 1e5 + 5;
int n, x[N], y[N], a[N];
ll m, s[N];

int main() {
	file(candy);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> x[i] >> y[i], a[i] = x[i] + y[i];
	int mn = *min_element(a + 1, a + n + 1);
	sort(x + 1, x + n + 1);
	for(int i = 1; i <= n; i++) s[i] = s[i - 1] + x[i]; s[n + 1] = 1e18;
	ll c = m / mn, f = ubd(s + 1, s + n + 2, m % mn) - s - 1, l = 0, r = c - 1, res = -1;
	while(l <= r) {
		ll mid = l + r >> 1ll;
		if(2 * mid + ubd(s + 1, s + n + 2, m - mid * mn) - s - 1 > 2 * (mid + 1) + ubd(s + 1, s + n + 2, m - (mid + 1) * mn) - s - 1) r = mid - 1, res = mid;	
		else l = mid + 1;
	} if(!~res) cout << (c * 2 + f) << endl;
	else cout << 2 * res + ubd(s + 1, s + n + 2, m - res * mn) - s - 1 << endl;
	return 0;
}

