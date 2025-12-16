/*
g++ % -o %< -O2 -std=c++14 -DLOCAL -Wall -Wextra -Wshadow && ulimit -v 128000 && time ./%< && size %<
g++ % -o %< -O2 -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -fsanitize=address,undefined -g && ./%<
echo && cat out.out && echo
ulimit -v 128000; f='sale'; for i in {1..3}; do cp $f$i'.in' in.in && cp $f$i'.ans' ans.ans && ./%< && diff -Z -q out.out ans.ans && echo $i; done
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
FILE *InFile = freopen("sale.in", "r", stdin), *OutFile = freopen("sale.out", "w", stdout);
#endif

const int N = 5e3 + 3, MOD = 998244353;
int n, m, _a[N], cmb[N][N], pw[N];
int C(int a, int b){ return a < b || b < 0 ? 0 : cmb[a][b]; }

void Solve(){
	cin >> n >> m, --m;
	for(int i = 1; i <= n; ++i) cin >> _a[i];
	sort(_a + 1, _a + n + 1, greater<>()); int ans = 0;
	for(int i = 1; i <= n; ++i) if(m >= i - 1){
		int pl = i - 1, pr = n; while(pl && _a[i] * 2 > _a[pl]) --pl;
		if(m > i - 1 + pl) continue;
		for(int j = i - 1; j && j > pl; --j){
			int v = 0;
			for(int k = 0; k < i - j; ++k)
				v = (v + 1ll * C(i - j - 1, k) * 1ll * C(j - 1, m - i + k + 1)) % MOD;
			while(pr > i && _a[pr] + _a[i] < _a[j]) --pr;
			ans = (ans + 1ll * v * pw[n - pr]);
		}
	}
	cout << (pw[n] - ans + MOD) % MOD << endl;
}
void Clear(){}

namespace SA{
#define int llt
	const int N = 1e5 + 3;
	int n, m, _a[N], ans;

	bool chs[N];
	void Chk(){
		vector<pair<int, int>> a;
		for(int i = 1; i <= n; ++i) a.emplace_back(_a[i] * (chs[i] + 1), 2 - chs[i]);
		sort(a.begin(), a.end(), greater<>());
		int cm = m; int p = 0, x = 0x3f3f3f3f3f3f3f3fll;
		for(; p < n; ++p){
			auto [v, k] = a[p];
			if(cm < k) break;
			cm -= k;
			if(k == 1) x = v;
		}
		if(!cm) return ;
		int y = 0, z = a[p].first;
		for(; p < n; ++p) if(a[p].second == 1){ y = a[p].first; break; }
		if((x + y) >> 1 < z) ++ans;
	}
	void Dfs(int t){
		if(t > n) Chk();
		else chs[t] = 1, Dfs(t + 1), chs[t] = 0, Dfs(t + 1);
	}

	void Solve(){
		ans = 0, cin >> n >> m;
		for(int i = 1; i <= n; ++i) cin >> _a[i];
		Dfs(1), cout << (1 << n) - ans << endl;
	}
#undef int
}

int main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	for(int i = 0; i <= N - 3; ++i) cmb[i][0] = 1;
	for(int i = 1; i <= N - 3; ++i) for(int j = 1; j <= N - 3; ++j)
		cmb[i][j] = (cmb[i - 1][j] + cmb[i - 1][j - 1]) % MOD;
	pw[0] = 1; for(int i = 1; i <= N - 3; ++i) pw[i] = (pw[i - 1] << 1) % MOD;
	int ccc, t; cin >> ccc >> t;
	if(ccc <= 5) while(t--) SA::Solve();
	else while(t--) SA::Solve();
}
