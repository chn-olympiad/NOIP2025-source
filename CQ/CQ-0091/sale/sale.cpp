#include <bits/stdc++.h>

using namespace std;

using ll = long long; using ull = unsigned long long;
#define REP(i, l, r) for(int i = (l); i <= (r); ++i)
#define PER(i, r, l) for(int i = (r); i >= (l); --i)

bool mST;

namespace Main {
  
  const int N = 5000 + 5;
  const int mod = 998244353;
  int power(int a, int b = mod - 2) {
    int res = 1; for(; b > 0; b >>= 1, a = 1ll * a * a % mod)
      if(b & 1) res = 1ll * res * a % mod;
    return res;
  }
  int cid;
  ll n, m;
  struct node {
    int a, id;
    // bool operator < (const node &it) const {
    //   return a != it.a * 2 ? a > it.a * 2 : a != it.a ? a > it.a : id < y.id;
    // }
  } s[N];
  int pos[N], z[N], cnt[N];
  void CLEAR() {
    REP(i, 1, n + 2) pos[i] = cnt[i] = z[i] = 0;
  }
  void Solve() {
    cin >> n >> m;
    REP(i, 1, n) cin >> s[i].a, s[i].id = i;
    sort(s + 1, s + 1 + n, [&](node x, node y) { return x.a != y.a ? x.a > y.a : x.id < y.id; });
    ll ans = 0;

    REP(i, 1, n) {
      z[i] = upper_bound(s + 1, s + 1 + n, s[i], [&](node x, node y) {
        return x.a != y.a * 2 ? x.a > y.a * 2 : x.a != y.a ? x.a > y.a : x.id < y.id;
      }) - s - 1;
      ++cnt[z[i]];
      // 应该插入到 z_i 的后面
      // cerr << z[i] << '\n';
    }
    // REP(i, 1, n)cnt[i] += cnt[i - 1];
    bool subA = 1;
    REP(i, 1, n) subA &= (s[i].a == s[1].a);

    if(subA) {
      cout << power(2, n) << '\n';
      return;
    }

    

    /*
    这根本就是无法计数的
    这为什么能
    REP(i, 1, n) {
      // 枚举 i
      int one = i;
      REP(j, i + 1, n + 1) {
        int len = j - i - 1;
        // 这些 [i + 1, j - 1] 都是 2
        REP(r, 0, m) {
          if((m - r) & 1) continue;
          int res = 0;
          ans = (ans + res) % mod;
          REP(k, 1, i - 1) {
            if(s[i].a + s[j].a < s[k].a) {
              // ans = (ans + ) % mod;
            }
            else break;
          }
          // [1, i - 1] 需要组成 r， 然后有 s[i].a + s[j].a < a[i + (m + 1 - r) / 2]
          
        }
        // 在 i <= z[k] && z[k] < j;
      }
    }
    */
    
    REP(state, 0, (1 << n) - 1) {
      REP(i, 1, n) {
        pos[i] = (state >> (i - 1) & 1) + 1;
      }
      sort(s + 1, s + 1 + n, [&](node x, node y) {
        return x.a * pos[y.id] != y.a * pos[x.id] ? x.a * pos[y.id] > y.a * pos[x.id] : x.a != y.a ? x.a > y.a : x.id < y.id; });
      
      bool flag = 1;
      int res = 0;
      REP(i, 1, n) {
        if(res > m) break;
        if(pos[s[i].id] == 1) {
          int j = i + 1;
          while(j <= n && pos[s[j].id] == 2) j++;
            // cerr << s[j].a << '\n';
          if(((j - i - 1) * 2 >= m - res)) {
            if((m - res) & 1) continue;
            if(s[i].a + s[j].a < s[i + (m + 1 - res) / 2].a ) {
              flag = 0;
            }
          }
        }
        res += pos[s[i].id];
      }
      if(flag) ans++;
    }
    

    // ans = (power(2, n) - ans + mod) % mod;

    cout << ans << '\n';

    // 可以发现不合法好像只会出现 1 次
    // 这个性质很好

    CLEAR();
  }
  int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int cases; cin >> cid >> cases;
    while(cases--) Solve();
    return 0;
  }
}
bool mED;

int main() {
#ifndef Ace
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
#endif
  Main::main();
#ifndef Ace
  cerr << fixed << setprecision(3) << "Time: " << 1. * clock() / CLOCKS_PER_SEC << 's' << '\n';
  cerr << "static Memory: " << abs(&mST - &mED ) / 1048576. << "mb" << '\n';
#endif 
	return 0;
}
// Think TWICE, code ONCE

/*
不急

今天,我一定要把你写出来
*/