#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i, l, r) for(int i = (l); i <= (r); ++i)
#define dF(i, r, l) for(int i = (r); i >= (l); --i)
#define pii pair<int, int>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
template<typename T> void debug(string s, T x) {
	cerr << "[" << s <<"] = [" << x << "]\n";
}
template<typename T, typename... Args> void debug(string s, T x, Args... args) {
	int t = 0;
	F(i, 0, (int)s.size() - 1) if(s[i] == '(') t++;
	else if(s[i] == ')') t--;
	else if(s[i] == ',' && !t) {
		cerr << "[" << s.substr(0, i) << "] = [" << x << "] | ";
		debug(s.substr(s.find_first_not_of(' ', i + 1)), args...);
		break;
	}
}
#ifdef orzz
#define Debug(...) debug(#__VA_ARGS__, __VA_ARGS__)
#else
#define Debug(...)
#endif
int ri() {
	int x = 0, f = 1;
	char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c= getchar();
	}
	while(c >= '0' && c <= '9') {
		x = x * 10 + c - 48;
		c = getchar();
	} return x * f;
}
const int mod = 998244353;
const int _ = 2e5 + 5;

int n, m;

pii a[_];

pii b[_ << 1];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = ri(), m = ri();
	int M = m;
	F(i, 1, n) a[i].fi = ri(), a[i].se = ri();
	sort(a + 1, a + n + 1, [&](pii x, pii y) { return x.fi < y.fi;});
	int t = 0;
	F(i, 1, n) b[++t].fi = a[i].fi + a[i].se;
	for(int i = 1; i + 1 <= n; ++i) b[++t].fi = a[i].fi + a[i+1].fi, i++, b[t].se = 1;
	sort(b + 1, b + t + 1, [&](pii x, pii y) { return x.fi==y.fi ? x.se < y.se : x.fi < y.fi; });
	int ans = 0;
	F(i, 1, t) {
		if(b[i].se == 0) {
			int z = m / (b[i].fi);
			ans += 2 * z;
			m -= z * (b[i].fi);
		} else {
			if(m >= b[i].fi) {
				m -= b[i].fi;
				ans += 2;
			}
		}
	}
	int ans2 = 0;
	t = 0;
	F(i, 1, n) b[++t].fi = a[i].fi + a[i].se, b[t].se = 0;
	for(int i = 2; i + 1 <= n; i++) b[++t].fi = a[i].fi + a[i+1].fi, i++, b[t].se = 1;
	sort(b + 1, b + t + 1, [&](pii x, pii y) { return x.fi==y.fi ? x.se < y.se : x.fi < y.fi; });
	m = M;
	if(m >= a[1].fi) m -= a[1].fi, ans2++;
	F(i, 1, t) {
		if(b[i].se == 0) {
			int z = m / (b[i].fi);
			ans2 += 2 * z;
			m -= z * (b[i].fi);
		} else {
			if(m >= b[i].fi) {
				m -= b[i].fi;
				ans2 += 2;
			}
		}
	}
	Debug(ans, ans2);
	cout << max(ans, ans2) << '\n';
}

