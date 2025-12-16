#include <bits/stdc++.h>

#define int long long

#define fir first
#define sec second

#define L(i, j, k) for (int i = (j); i <= (k); ++i)
#define R(i, j, k) for (int i = (j); i >= (k); --i)

#define mkp make_pair
#define epb emplace_back
#define pb pop_back
#define All(a) begin(a), end(a)
#define sz(a) (int)(a.size())
#define mem(a, x) memset(a, x, sizeof(a))

using namespace std;

using ui = unsigned int;
using ll = long long;
using ull = unsigned long long;
using lll = __int128;
using ulll = unsigned __int128;
using pii = pair<int, int>;
using vi = vector<int>;

template<typename T>
void chkmin(T &x, T y) {
	if (x > y) x = y;
}
template<typename T>
void chkmax(T &x, T y) {
	if (x < y) x = y;
}

const int kN = 1e5 + 10;
const int kInf = 1e18 + 10;

int n, m;

int x[kN], y[kN];
int mn = kInf;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> n >> m;
	L(i, 1, n) {
		cin >> x[i] >> y[i];
		chkmin(mn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	int ans = 0;
	L(i, 0, n) {
		m -= x[i];
		if (m >= 0) {
			chkmax(ans, i + m / mn * 2);
		}
	}
	cout << ans << '\n';
	return 0;
}
