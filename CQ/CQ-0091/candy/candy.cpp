#include <bits/stdc++.h>

using namespace std;

using ll = long long; using ull = unsigned long long;
#define REP(i, l, r) for(int i = (l); i <= (r); ++i)
#define PER(i, r, l) for(int i = (r); i >= (l); --i)

bool mST;

namespace Main {
  
  const int N = 1e5 + 5;
  int n;
  ll m;
  struct node { ll x, y, id; } s[N];
  int pos[10];
  ll AA[N];
  int ipos[N];
  int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    cin >> n >> m;

    REP(i, 1, n) cin >> s[i].x >> s[i].y, s[i].y += s[i].x, s[i].id = i;
    ll ans = 0;
    sort(s + 1, s + 1 + n, [](node x, node y) { return x.y != y.y ? x.y < y.y : x.x < y.x; });
    // cout << s[1].y << '\n';
    pos[1] = s[1].id, pos[2] = (n >= 2 ? s[2].id : 0);
    sort(s + 1, s + 1 + n, [](node x, node y) { return x.x != y.x ? x.x < y.x : x.y < y.y; });
    REP(i, 1, n) AA[i] = AA[i - 1] + s[i].x;
    // pos[3] = s[1].id, pos[4] = (n >= 2 ? s[2].id : 0);
    // REP(pp, 1, 4) {
    //   if(!pos[pp]) continue;
    //   int i = pos[pp];
    //   ll Z = m % s[i].y;
    //   ans = max(ans, (Z >= s[i].x ? 1 : 0) + m / s[i].y * 2);
    // }
    // cerr << ans << '\n';
    // REP(pp, 1, 2)
    ans = max(ans, (ll)(upper_bound(AA + 1, AA + 1 + n, m) - AA - 1));
// cerr << ans << '\n';
    REP(i, 1, n) ipos[s[i].id] = i;
    // REP(i, 1, n)
    REP(pp, 1, 2)
    {
      int i = ipos[pos[pp]];
      ll Z = m % s[i].y;
      ll C = upper_bound(AA + 1, AA + 1 + n, Z) - AA - 1;
      ans = max(ans, C + (m / s[i].y) * 2);

      // if((m / s[i].y) >= 1) {
      //   Z = m % s[i].y + s[i].y - s[i].x;
      //   C = upper_bound(AA + 1, AA + 1 + n, Z) - AA - 1;
      //   ans = max(ans, C + (m / s[i].y) * 2 - 1);
      // }

      {
        REP(z, 1, n) {
          if(m < AA[z]) break;
          ll Q = m - AA[z];
          // Z = Q % s[i].y;
          // C = upper_bound(BB + 1, BB + 1 + n, Z) - BB - 1;
          // cerr << z << ' ' << (Q / s[i].y) * 2 << '\n';
          ans = max(ans, z + (Q / s[i].y) * 2);
        }
      }
    }

    // REP(i, 0, m) {
    //   if(m < AA[i]) break;
    // }
    cout << ans << '\n';
    return 0;
  }
}
bool mED;

int main() {
#ifndef Ace
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
#endif
  Main::main();
#ifndef Ace
  cerr << fixed << setprecision(3) << "Time: " << 1. * clock() / CLOCKS_PER_SEC << 's' << '\n';
  cerr << "static Memory: " << abs(&mST - &mED ) / 1048576. << "mb" << '\n';
#endif 
	return 0;
}
// Think TWICE, code ONCE
// Meb : 3mb