// Fuyutsuki Saki Fan Club
// 2025/11/29 07:55
// LuoFeng_Nanami ver.
#include<bits/stdc++.h>
#define ll long long
//#define int ll
#define F(i, a, b) for(int i = a; i <= b; i++)
#define dF(i, a, b) for(int i = a; i >= b; i--)
#define ld long double
#define ull unsigned ll
#define pii pair<int, int>
#define fi first
#define se second
#define lb(x) (x & (-x))
#define lwb lower_bound
#define upb upper_bound
#define pb push_back
#define eb emplace_back
#define mid ((l + r) >> 1)

using namespace std;
using i128 = __int128;
mt19937_64 rnd(time(0));

const int inf = 0x3f3f3f3f3f3f3f3f, mod = 1e9 + 7, nmod = 998244353;
const int maxn = 8000 + 7, maxm = 1024 + 7;

int _;
int n, m;
int a[15], cnt[15][15];
set<int> S[15], _S[15];
vector<int> G[15];
int ret = 0;

inline void Ins(int u, int x) {
   if(!cnt[u][x]) S[u].erase(x);
   cnt[u][x]++;
}

inline void dfs(int u, int fa) {
   Ins(u, a[u]); _S[u].insert(a[u]);
   for(int v : G[u]) {
      if(v == fa) continue ; 
      dfs(v, u);
      for(auto i : _S[v]) {
         Ins(u, i);
         _S[u].insert(i);
      }
   }
   ret += *S[u].begin();
}

inline void Solve() {
   cin >> n >> m; F(i, 2, n) { int x; cin >> x; G[i].pb(x), G[x].pb(i); }
   int Lim = pow(n, n) - 1;
   int ans = 0;
   F(STA, 0, Lim) {
      int mul = 1;
      F(i, 1, n) {
         a[i] = (STA / mul) % n;
         mul *= n;
         S[i].clear(), _S[i].clear();
      }
      F(i, 1, n) F(j, 0, n) { cnt[i][j] = 0; S[i].insert(j); }
      ret = 0;
      dfs(1, 0);
      ans = max(ans, ret);
   } cout << ans << '\n';
   F(i, 1, n) G[i].clear();
}

signed main() {
   freopen("tree.in", "r", stdin);
   freopen("tree.out", "w", stdout);

   ios::sync_with_stdio(0);
   cin.tie(0), cout.tie(0);

   for(cin >> _; _; _--) Solve();

   return 0;
}