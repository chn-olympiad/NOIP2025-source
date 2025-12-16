#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= r; i++)
#define R(i, r, l) for (int i = r; i >= l; i--)
#define FileIO(filename) \
	freopen(filename ".in", "r", stdin); \
	freopen(filename ".out", "w", stdout)

const int N = 8008;

mt19937 seed(random_device{}());
int rand(int l, int r) {
	return uniform_int_distribution < int >(l, r)(seed);
}

int n, m, ans, res;
vi G[N], s[N];

int mex(vi& S) {
	sort(all(S));
	S.erase(unique(all(S)), S.end());
	L(i, 0, sz(S) - 1) {
		if (S[i] != i) return i;
	}
	return sz(S);
}
void dfs(int u, int f) {
	vi().swap(s[u]);
	for (int v : G[u]) {
		if (v != f) {
			dfs(v, u);
			s[u].insert(s[u].end(), all(s[v]));
		}
	}
	int x = mex(s[u]);
	if (G[u].empty()) x = rand(0, n);
	s[u].pb(x);
	res += mex(s[u]);
}

void solve() {
	cin >> n >> m;
	L(i, 1, n) {
		vi().swap(G[i]);
		vi().swap(s[i]);
	}
	L(i, 2, n) {
		int fa;
		cin >> fa;
		G[fa].pb(i);
	}	
	ans = 0;
	if (n == 1) {
		cout << "1\n";
		return;
	}
//	if (m == 2) {
//		cout << n + 1 << '\n';
//		return;
//	}
	L(i, 1, 30000000 / n / n) {
		res = 0;
		dfs(1, 0);
		ans = max(ans, res);
	}
	cout << ans << '\n';
}

int main() {
	int T;
	FileIO("tree");
	for (qio(), cin >> T; T--; solve());
	return 0;
}
