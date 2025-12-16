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

const int kN = 5e4 + 10;
const int kLog = 17;
const int kInf = 1e18;

int n, q;

int a[kN], s[kN];
int val_l[kN], val_r[kN];

int st_l[kLog][kN], st_r[kLog][kN];

int rmq(int st[kLog][kN], int l, int r) {
	chkmax(l, 1ll), chkmin(r, n);
	if (l > r) return -kInf;
	int p = __lg(r - l + 1);
	return max(st[p][l], st[p][r - (1 << p) + 1]);
}

int val[kN];

int ans[kN];

void solve(int l, int r) {
	mem(ans, 0xcf);
	while (l <= r) {
		L(i, 1, n) {
			val[i] = val_r[i] + rmq(st_l, i - r, i - l);
		}
		deque<pii> dq;
		L(i, 1, n) {
			while (sz(dq) && dq.front().fir < i) dq.pop_front();
			pii tmp = mkp(min(n, i + l), val[min(n, i + l)]);
			while (sz(dq) && dq.back().sec < tmp.sec) dq.pop_back();
			dq.emplace_back(tmp);
			if (sz(dq)) chkmax(ans[i], dq.front().sec);
			/*
			L(j, i, min(n, i + l)) {
				chkmax(ans[i], val[j]);
			}
			*/
		}
		dq.clear();
		L(i, 1, n) {
			val[i] = val_l[i] + rmq(st_r, i + l, i + r);
			// cerr << "val2 : " << i << ' ' << i + l << ' ' << i + r << ' ' << val[i] << '\n';
		}
		L(i, 1, n) {
			while (sz(dq) && dq.front().fir < max(1ll, i - l)) dq.pop_front();
			pii tmp = mkp(i, val[i]);
			while (sz(dq) && dq.back().sec < tmp.sec) dq.pop_back();
			dq.emplace_back(tmp);
			if (sz(dq)) chkmax(ans[i], dq.front().sec);
			/*
			L(j, max(1ll, i - l), i) {
				chkmax(ans[i], val[j]);
			}
			*/
		}
		l = l * 2 + 1;
	}
	ull sum = 0;
	L(i, 1, n) {
		sum ^= (ull)ans[i] * i;
		// cerr << i << ' ' << ans[i] << '\n';
	}
	cout << sum << '\n';
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> n;
	L(i, 1, n) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	L(i, 1, n) {
		val_l[i] = -s[i - 1];
		val_r[i] = s[i];
		st_l[0][i] = val_l[i], st_r[0][i] = val_r[i];
	}
	L(i, 1, kLog - 1) {
		L(j, 1, n - (1 << i) + 1) {
			st_l[i][j] = max(st_l[i - 1][j], st_l[i - 1][j + (1 << i - 1)]);
			st_r[i][j] = max(st_r[i - 1][j], st_r[i - 1][j + (1 << i - 1)]);
		}
	}
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		--l, --r;
		solve(l, r);
	}
	return 0;
}
