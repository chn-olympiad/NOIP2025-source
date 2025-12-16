#include <bits/stdc++.h>
using namespace std;
using uint = unsigned int; using ll = long long; using ull = unsigned long long;
using ld = long double; using pii = pair<int, int>; using pll = pair<ll, ll>;
template<typename T1, typename T2> bool chkmin(T1 &a, const T2 &b) { return (b < a) ? (a = b, true) : false; }
template<typename T1, typename T2> bool chkmax(T1 &a, const T2 &b) { return (b > a) ? (a = b, true) : false; }
void fileIO(const string &x) { freopen((x + ".in").c_str(), "r", stdin); freopen((x + ".out").c_str(), "w", stdout); }
const int int_Inf = 1e9; const ll Inf = 1e18;
int test_case = 1, test_num = 1;

const ll N = 1e5 + 5;

ll n, m, x[N], y[N], b[N], rk[N], s[N];
pll a[N];

void solution() {
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		a[i] = { x[i], i }, b[i] = x[i] + y[i];
		// if(x[i] + y[i] == 266) cout << x[i] << " " << y[i] << "\n";
	}
	sort(a + 1, a + n + 1);
	for(int i = 1; i <= n; i++) rk[a[i].second] = i;
	for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i].first;
	// for(int i = 1; i <= n; i++) cout << a[i] << " \n"[i == n];
	
	// ll mn = Inf;
	// for(int i = 1; i <= n; i++) chkmin(mn, b[i]);
	// cout << mn << "\n";
	
	ll ans = 0;
	for(int i = 1; i <= n; i++) {
		ll cur = b[i], res = 0, rest = m;
		// while(it + 1 <= n && a[it].first + a[it + 1].first <= cur && a[it].first + a[it + 1].first <= rest) {
			// res += 2, rest -= a[it].first + a[it + 1].first, it += 2;
		// }
		ll l = 0, r = n + 1;
		while(l + 1 != r) {
			ll mid = (l + r) / 2;
			if(mid * 2 <= n && a[mid * 2 - 1].first + a[mid * 2].first <= cur && s[mid * 2] <= m) l = mid;
			else r = mid;
		}
		res += l * 2, rest -= s[l * 2];
		// assert(l * 2 == it - 1);
		// if(i == 903) {
			// cout << i << " " << cur << ":" << it << " ";
			// cout << res << " " << rest << "\n";
		// }
		// cout << i << ":" << it << " ";
		res += (rest / cur) * 2, rest -= (rest / cur) * cur;
		
		ll it = l * 2 + 1;
		while(it <= n && a[it].first <= rest) res++, rest -= a[it].first, it++;
		if(rk[i] >= it && rest + a[it - 1].first >= cur) res++;
		// if(i == 903) {
			// cout << rk[i] << " " << rest + a[it - 1].first << " " << it << "\n";
		// }
		chkmax(ans, res);
		// cout << res << "\n";
		// cout << i << " " << cur << ": " << res << "\n";
	}
	cout << ans << "\n";
}
void sol_clear() {}

int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	fileIO("candy");
	// cin >> test_num;
	for(test_case = 1; test_case <= test_num; test_case++) solution(), sol_clear();
	return 0;
}