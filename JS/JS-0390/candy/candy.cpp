// Fuyutsuki Saki Fan Club
// 2025/11/29 07:55
// LuoFeng_Nanami ver.
#include<bits/stdc++.h>
#define ll long long
#define int ll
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
const int maxn = 1e5 + 7;

int _;
int n, m;
pii a[maxn];
int buc[maxn];

inline void Solve() {
   cin >> n >> m; F(i, 1, n) cin >> a[i].fi >> a[i].se;
   sort(a + 1, a + 1 + n, [&] (const pii x, const pii y) { return (x.fi + x.se < y.fi + y.se); } ); 
   F(i, 1, n) buc[i] = a[i].fi; sort(buc + 1, buc + 1 + n);
   int X = a[1].fi + a[1].se;
   int ans = m / X * 2;
   int sum = 0, cnt = 0;
   F(i, 1, n) {
      if(buc[i] + buc[i - 1] >= X || sum > m) break;
      sum += buc[i], cnt++;
      if(sum > m) break; 
      ans = max(ans, (m - sum) / X * 2 + cnt);
   }
   cout << ans << '\n';

}

signed main() {
   freopen("candy.in", "r", stdin);
   freopen("candy.out", "w", stdout);

   ios::sync_with_stdio(0);
   cin.tie(0), cout.tie(0);

   for(_ = 1; _; _--) Solve();

   return 0;
}