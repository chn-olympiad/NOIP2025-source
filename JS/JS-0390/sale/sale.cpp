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

const int inf = 0x3f3f3f3f3f3f3f3f, mod = 998244353;
const int maxn = 5000 + 7;

int ceshidianbianhao, _;
int n, m;
int a[maxn];

namespace Sub1 {
   int f[23];
   pii p[maxn], q[maxn];
   int buc1[maxn], buc2[maxn];

   inline void Solve() {
      cin >> n >> m; F(i, 1, n) cin >> a[i];
      int Lim = (1 << n) - 1, ans = 0;
      F(S, 0, Lim) {
         int cnt1 = 0, cnt2 = 0;
         F(i, 1, n) { 
            if((S >> (i - 1)) & 1) buc1[++cnt1] = a[i], p[i] = {a[i], 1};
            else buc2[++cnt2] = a[i], p[i] = {a[i], 2}; 
         }
         // sort(buc1 + 1, buc1 + 1 + cnt1, greater<int> () );
         // sort(buc2 + 1, buc2 + 1 + cnt2, greater<int> () );
         // int cnt = 0;
         // F(i, 1, cnt1) {
         //    if(i != cnt1) q[++cnt] = {buc1[i] + buc1[i + 1], 1};
         //    i++; 
         // }
         // F(i, 1, cnt2) q[++cnt] = {buc2[i], 2};
         // sort(q + 1, q + 1 + cnt, greater<pii> () );
         sort(p + 1, p + 1 + n, [&] ( const pii x, const pii y ) { return ((x.fi * 2 / x.se) == (y.fi * 2 / y.se) ? x.fi > y.fi :  (x.fi * 2 / x.se) > (y.fi * 2 / y.se)); } );
         int tmp = m, res = 0;
         F(i, 1, n) {
            if(tmp >= p[i].se) tmp -= p[i].se, res += p[i].fi;
         }
         // int _tmp = m, _res = 0, pos = 0, lst = 0, fl = 0;
         // F(i, 1, cnt) {
         //    if(_tmp > 1) { 
         //       _tmp -= 2, _res += q[i].fi;
         //       lst = q[i].fi, fl = 0;
         //       if(q[i].se == 1) pos += 2, fl = 1;
         //    }
         // }
         // if(_tmp == 1 && pos != cnt1) _res += buc1[pos + 1], lst = buc1[pos + 1], fl = 1;
         // if(!fl) _res = max(_res, _res - lst + buc1[pos + 1]);

         memset(f, 0, sizeof f);
         F(i, 1, n) dF(j, m, p[i].se) f[j] = max(f[j], f[j - p[i].se] + p[i].fi);
         int __res = 0;
         F(i, 1, m) __res = max(__res, f[i]);

         // cout << res << " " << _res << " " << __res << '\n';
         // F(i, 1, n) cout << p[i].fi << " " << p[i].se << " p\n";
         // F(i, 1, cnt) cout << q[i].fi << " " << q[i].se << " q\n";
         ans += (res == __res);
      } cout << ans << '\n';
   }
}

inline int kasumi(int a, int b) {
      int ret = 1;
      for(; b; b >>= 1) {
         if(b & 1) (ret *= a) %= mod;
         (a *= a) %= mod;
      } return ret; 
   }


namespace Sub2 {
   int b[maxn];

   inline void Solve() {
      cin >> n >> m; F(i, 1, n) { cin >> a[i]; b[i] = a[i]; }
      sort(a + 1, a + 1 + n, greater<int>());
      sort(b + 1, b + 1 + n);
      int res = 0, cnt = 0;
      F(i, 1, n) {
         if(a[i] * 2 <= a[1]) break;
         int pos = lwb(b + 1, b + 1 + n, a[1] - a[i]) - b;
        
            (res += kasumi(2, pos - 1)) %= mod;
         
      } cout << (kasumi(2, n) + mod - res + 1) % mod << '\n';
   }
}

inline void Solve() {
   if(ceshidianbianhao <= 5) { Sub1::Solve(); return ; }
   if(ceshidianbianhao >= 7 && ceshidianbianhao <= 9) { Sub2::Solve(); return ; }
   if(ceshidianbianhao >= 14 && ceshidianbianhao <= 15) { Sub2::Solve(); return ; }
   Sub2::Solve();
}

signed main() {
   freopen("sale.in", "r", stdin);
   freopen("sale.out", "w", stdout);

   ios::sync_with_stdio(0);
   cin.tie(0), cout.tie(0);

   for(cin >> ceshidianbianhao >> _; _; _--) Solve();

   return 0;
}