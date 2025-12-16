/*
g++ % -o %< -O2 -std=c++14 -DLOCAL -Wall -Wextra -Wshadow && ulimit -v 128000 && time ./%< && size %<
g++ % -o %< -O2 -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -fsanitize=address,undefined -g && ./%<
echo && cat out.out && echo
ulimit -v 128000; f='tree'; for i in {1..3}; do cp $f$i'.in' in.in && cp $f$i'.ans' ans.ans && ./%< && diff -Z -q out.out ans.ans && echo $i; done
while python3 rnd.py > in.in && ./std && ./%< && diff -Z -q out.out ans.ans && let ++i; do echo $i; done
*/
#include <bits/stdc++.h>
using namespace std;
using llt = long long;
using llf = long double;
using ull = unsigned long long;
template<class T> inline void Cmin(T &a, T b){ if(a > b) a = b; }
template<class T> inline void Cmax(T &a, T b){ if(a < b) a = b; }
#define endl '\n'
#ifdef LOCAL
FILE *InFile = freopen("in.in", "r", stdin), *OutFile = freopen("out.out", "w", stdout);
#else
FILE *InFile = freopen("tree.in", "r", stdin), *OutFile = freopen("tree.out", "w", stdout);
#endif

#define int llt
const int N = 303;
int n, m;
int dp[N][N];

class Gph{
private:
	vector<int> o[N];
public:
	void Add(int u, int v){ o[u].emplace_back(v); }
	void ADD(int u, int v){ Add(u, v), Add(v, u); }
	auto &operator[](int p){ return o[p]; }
} gp;


int Dfs(int u){
	int df[N][N];
	memset(df, -0x3f, sizeof df);
	int su = 1;
	for(auto v : gp[u]){
		int sv = Dfs(v);
		for(int x = su - 1; x; --x)
			for(int j = 0; j < su; ++j) for(int l = 0; l < sv; ++l)
				Cmax(df[x + sv][max(j, l)], df[x][j] + dp[v][l]);
		for(int l = 0; l < sv; ++l) Cmax(df[sv][l], dp[v][l]);
		su += sv;
	}
	Cmax(dp[u][0], 1ll);
	for(int i = 0; i < su; ++i) for(int j = 0; j < su; ++j) Cmax(dp[u][j + su - i], df[i][j] + j + su - i + 1);
	return su;
}

void Solve(){
	cin >> n >> m;
	for(int i = 2, f; i <= n; ++i) cin >> f, gp.Add(f, i);
	Dfs(1);
	int ans = 0;
	for(int i = 0; i < n; ++i) Cmax(ans, dp[1][i]);
	cout << ans << endl;
}
void Clear(){
	memset(dp, 0, sizeof dp);
	for(int i = 1; i <= n; ++i) gp[i].clear();
}

signed main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int t; cin >> t;
	while(t--) Solve(), Clear();
}
