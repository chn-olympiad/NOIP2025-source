#include<bits/stdc++.h>
using namespace std;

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
const int _ = 5e4 + 5;
typedef long long ll;
typedef unsigned long long ull;

bool Mbe;

int n, q, a[_];

pii qr[_];

ll s[_];

vi d[_];

const ll infll = 0x3f3f3f3f3f3f3f3f;

ll ans[1025][_];

int fa[_]; 

int find(int x) {
	return fa[x] == x ? x : fa[x] = find(fa[x]);
}

bool Med;

signed main() {
	fprintf(stderr, "%.6lf MB\n", 1. * (&Mbe - &Med) / 1024./1024.);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout); 
	n = ri();
	F(i, 1, n) a[i] = ri();
	F(i, 1, n) s[i] = s[i - 1] + a[i];
	Debug("sp");
	q = ri();
	F(z, 1, q) {
		qr[z].fi = ri(), qr[z].se = ri();
		F(i, qr[z].fi, qr[z].se) d[i].pb(z);
		F(i, 1, n) ans[z][i] = -infll;
	}
	F(i, 1, n) if(!d[i].empty()) {
		vector<pair<ll, int>> A;
		F(l, 1, n - i + 1) {
			int r = l + i - 1;
			A.pb(make_pair(s[r]-s[l-1], l));
		}
		sort(A.begin(), A.end());
		reverse(A.begin(), A.end());
		F(i, 1, n + 1) fa[i] = i;
		static ll val[_];
		F(i, 1, n) val[i] = -infll;
		for(auto &[x, l] : A) {
			for(int j = find(l); j <= l+i-1; j = find(j)) {
				val[j] = x;
				fa[j] = j + 1;
			}
		}
		for(auto &z : d[i]) {
			F(j, 1, n) ans[z][j] = max(ans[z][j], val[j]);
		}
	}
	F(z, 1, q) {
		ull Ans = 0;
		F(j, 1, n) {
			ull w = ans[z][j];
			Ans ^= (w * j);
		}
		Debug(Ans);
		printf("%llu\n", Ans);
	}
}

