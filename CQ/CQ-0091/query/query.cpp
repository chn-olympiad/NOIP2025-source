#include <bits/stdc++.h>

using namespace std;

using ll = long long; using ull = unsigned long long;
#define REP(i, l, r) for(int i = (l); i <= (r); ++i)
#define PER(i, r, l) for(int i = (r); i >= (l); --i)

bool mST;

namespace Main {
  
  const int N = 5e4 + 5;
  int n, Q;
  ll a[N], s[N];
  ull ans = 0;
  int q[N];
  ll Ans[N];
  vector<ll> vec[N];
  ll p[15][N], mx[15][N];
  // ll awa[N];
  int ZZZ;
  ll ask(int l, int r) {
    int k = __lg(r - l + 1);
    return max(mx[k][l], mx[k][r-(1<<k)+1]);
  }
  
  void Solve(int L, int R) {
    if(R - L + 1 <= ZZZ || 1) {
      memset(p, 0xc0, sizeof(p));
      REP(len, L, R) {
        REP(i, 1, n - len + 1) {
          int j = i + len - 1;
          int k = __lg(j - i + 1);
          p[k][i] = max(p[k][i], s[j] - s[i - 1]);
          p[k][j - (1 << k) + 1] = max(p[k][j - (1 << k) + 1], s[j] - s[i - 1]);
          // REP(k, i, j) p[0][k] = max(p[0][k], s[j] - s[i - 1]);
        }
      }
      PER(i, __lg(n), 1) {
        PER(j, n - (1 << i) + 1, 1) {
          if(p[i][j] <= p[0][0]) continue;
          p[i - 1][j] = max(p[i - 1][j], p[i][j]);
          p[i - 1][j + (1 << (i - 1))] = max(p[i - 1][j + (1 << (i - 1))], p[i][j]);
        }
      }
      REP(i, 1, n) {
        ull res = 1ull * i * p[0][i];
        ans ^= res;
      }
      return;
    }
    else {

    }

  }
  int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    cin >> n;
    REP(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i], mx[0][i] = s[i];
    REP(i, 1, __lg(n)) REP(j, 1, n - (1 << i) + 1) mx[i][j] = max(mx[ i -1][j], mx[ i - 1][j + (1 << (i - 1))]);
    cin >> Q;
    ZZZ = 2e8 / n / Q;
    while(Q--) {
      int l, r; cin >> l >> r; ans = 0; Solve(l, r);
      cout << ans << '\n';
    }
    return 0;
  }
}
bool mED;

int main() {
#ifndef Ace
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
#endif
  Main::main();
#ifndef Ace
  cerr << fixed << setprecision(3) << "Time: " << 1. * clock() / CLOCKS_PER_SEC << 's' << '\n';
  cerr << "static Memory: " << abs(&mST - &mED ) / 1048576. << "mb" << '\n';
#endif 
	return 0;
}
// Think TWICE, code ONCE
