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
typedef long long ll;
const ll infll = 0x3f3f3f3f;

bool Mbe;

int n, m, fa[_], mxd[_], hson[_], dep[_];

vi d[_];

void dfs(int u, int fa) {
	hson[u] = 0;
	mxd[u] = 1;
	dep[u] = dep[fa] + 1;
	for(int v : d[u]) if(v != fa) {
		dfs(v, u);
		if(mxd[u] < mxd[v] + 1) {
			hson[u] = v;
			mxd[u] = mxd[v] + 1;
		}
	}
}

vector<ll> f[8005][366];

// 头顶选了j个，为val

void solve(int u) {
	for(int v : d[u]) solve(v);
	F(j, 0, mxd[1] + 2) {
		f[u][j].clear();
		f[u][j].resize(mxd[1]+3, -infll);
	}
//	memset(f[u], -0x3f, sizeof(f[u]));
	F(J, 0, mxd[1]) {
//		static ll cur1[_], cur2[_]; // 选，不选 
		F(val, 0, mxd[1]) {
			ll cur3 = J + 1, cur4 = val;
			for(int v : d[u]) {
				cur4 = max(cur4, cur4 + f[v][0][max(val, J)]);
				cur3 = max(cur3, cur3 + f[v][0][max(val, J+1)]);
			}
			f[u][J][val] = max(f[u][J][val], max(cur3, cur4));
			static ll suf1[_], suf2[_];
			int len = d[u].size();
			F(j, 0, len - 1) {
				int v = d[u][j];
				suf1[j] = max(0ll, f[v][0][max(val, J)]);
				suf2[j] = max(0ll, f[v][0][max(val, J+1)]);
			}
			dF(j, len - 2, 0) suf1[j] = max(suf1[j] + suf1[j + 1], suf1[j]);
			dF(j, len - 2, 0) suf2[j] = max(suf2[j] + suf2[j + 1], suf2[j]);
			ll pre1 = 0, pre2 = 0;
			F(j, 0, len - 1) {
				int v = d[u][j];
				ll cur3 = J + 1, cur4 = val;
				cur3 = max(cur3, cur3 + f[v][J+1][val]);
				cur4 = max(cur4, cur4 + f[v][J+1][val]);
				cur3 = max(cur3, cur3 + pre2 + (j==len-1?0:suf2[j+1]));
				cur4 = max(cur4, cur4 + pre1 + (j==len-1?0:suf1[j+1]));
				f[u][J][val] = max(f[u][J][val], max(cur3, cur4));
				pre1 = max(pre1, pre1 + max(0ll,f[v][0][max(val, J)]));
				pre2 = max(pre2, pre2 + max(0ll, f[v][0][max(val, J+1)]));
			}
//			for(int v : d[u]) {
//				ll cur3 = J+1, cur4 = val;
//				cur4 = max(cur4, cur4 + f[v][J+1][val]);
//				cur3 = max(cur3, cur3 + f[v][J+1][val]);
//				for(int v2 : d[u]) if(v2 != v) {
//					cur4 = max(cur4, cur4 + f[v2][0][max(val, J)]);
//					cur3 = max(cur3, cur3 + f[v2][0][max(val, J+1)]);
//				}
//				f[u][J][val] = max(f[u][J][val], max(cur3, cur4));
//			}
		}
	}
}

void solve() {
	n = ri(), m = ri();
	F(i, 1, n) d[i].clear();
	F(i, 2, n) fa[i] = ri(), d[fa[i]].pb(i);
	dfs(1, 0);
	solve(1);
	cout << f[1][0][0] << '\n';
}

bool Med;

signed main() {
	fprintf(stderr, "%.6lf MB\n", 1. * (&Mbe - &Med) / 1024./1024.);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = ri();
	while(T--) solve();
}

