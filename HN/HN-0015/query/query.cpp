#include <iostream>

#define fi first
#define se second

using namespace std;
using ll = long long;
using ull = unsigned long long;

void file () {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
}

const int kN = 5e4 + 5; 
const int kQ = 1024 + 5;
const ll infl = 1e18;

int n, q;
int a[kN];

struct query {
  int l, r; 
} qry[kQ];

namespace solveA {
  const int tN = 3e3 + 5; 
  ll pre[tN];
  ll f[tN][tN];

  void main () {
    for (int i = 1; i <= n; ++i) {
      pre[i] = pre[i - 1] + a[i];
    }
    for (int i = 1; i <= n; ++i) {
      int h = 1, t = 0; 
      static pair<ll, int> st[kN];
      for (int j = 1; j <= n; ++j) {
        if (j + i - 1 <= n) {
          pair<ll, int> e = {pre[j + i - 1] - pre[j - 1], j + i - 1};
          while (h <= t && e.fi > st[t].fi) --t; 
          st[++t] = e;
        }
        if (st[h].se < j) ++h;
        f[j][i] = st[h].fi;
      }
    }
    for (int t = 1; t <= q; ++t) {
      ull xsum = 0; 
      for (int i = 1; i <= n; ++i) {
        ll mx = -infl;
        for (int j = qry[t].l; j <= qry[t].r; ++j) {
          mx = max(mx, f[i][j]);
        }
        xsum ^= ull(mx) * i;
      }
      cout << xsum << '\n';
    }
  }
}

namespace solveB {
  const int tN = 5e4 + 5; 

  ll pre[tN];

  void main () {
    for (int i = 1; i <= n; ++i) {
      pre[i] = pre[i - 1] + a[i];
    }
    for (int r = 1; r <= q; ++r) {
      int len = qry[r].l;
      ull xsum = 0; 
      int h = 1, t = 0; 
      static pair<ll, int> st[kN];
      for (int j = 1; j <= n; ++j) {
        if (j + len - 1 <= n) {
          pair<ll, int> e = {pre[j + len - 1] - pre[j - 1], j + len - 1};
          while (h <= t && e.fi > st[t].fi) --t; 
          st[++t] = e;
        }
        if (st[h].se < j) ++h;
        xsum ^= ull(st[h].fi) * j;
      }
      cout << xsum << '\n';
    }
  }
}

namespace solveC {
  const int tN = 5e4 + 5; 
  const int M = 32;
  const int tM = 35;

  ll pre[tN];
  ll f[tN][tM];
  bool vis[tM][tM];
  ull ans[tM][tM];

  void main () {
    for (int i = 1; i <= n; ++i) {
      pre[i] = pre[i - 1] + a[i];
    }
    int m = min(n, M);
    for (int i = 1; i <= m; ++i) {
      int h = 1, t = 0; 
      static pair<ll, int> st[kN];
      for (int j = 1; j <= n; ++j) {
        if (j + i - 1 <= n) {
          pair<ll, int> e = {pre[j + i - 1] - pre[j - 1], j + i - 1};
          while (h <= t && e.fi > st[t].fi) --t; 
          st[++t] = e;
        }
        if (st[h].se < j) ++h;
        f[j][i] = st[h].fi;
      }
    }
    for (int t = 1; t <= q; ++t) {
      if (vis[qry[t].l][qry[t].r]) {
        cout << ans[qry[t].l][qry[t].r] << '\n';
        continue;
      }
      vis[qry[t].l][qry[t].r] = 1;
      ull xsum = 0; 
      for (int i = 1; i <= n; ++i) {
        ll mx = -infl;
        for (int j = qry[t].l; j <= qry[t].r; ++j) {
          mx = max(mx, f[i][j]);
        }
        xsum ^= ull(mx) * i;
      }
      cout << xsum << '\n';
      ans[qry[t].l][qry[t].r] = xsum;
    }
  }
}

namespace solveD {
  const int tN = 1e4 + 5; 
  const int tQ = 256 + 5;

  ll pre[tN];
  ll f[tN][tQ]; 
  int cut[tN];

  void main () {
    for (int i = 1; i <= n; ++i) {
      pre[i] = pre[i - 1] + a[i];
    }
    for (int i = 1; i <= q; ++i) {
      cut[qry[i].l - 1] = 1;
      cut[qry[i].r] = 1;  
    }
    cut[0] = cut[n] = 0; 
    int b = 1;
    for (int i = 1; i <= n - 1; ++i) {
      b += cut[i - 1];
    }
    for (int i = 1; i <= n; ++i) {
      for (int j = 1; j <= b; ++j) {
        f[i][j] = -infl;
      }
    }
    b = 1;
    for (int i = 1; i <= n; ++i) {
      b += cut[i - 1];
      int h = 1, t = 0; 
      static pair<ll, int> st[tN];
      for (int j = 1; j <= n; ++j) {
        if (j + i - 1 <= n) {
          pair<ll, int> e = {pre[j + i - 1] - pre[j - 1], j + i - 1};
          while (h <= t && e.fi > st[t].fi) --t; 
          st[++t] = e;
        }
        if (st[h].se < j) ++h;
        f[j][b] = max(f[j][b], st[h].fi);
      }
    }
    for (int t = 1; t <= q; ++t) {
      int bl = 1;
      for (int i = 1; i <= qry[t].l; ++i) {
        bl += cut[i - 1];
      }
      int br = 1;
      for (int i = 1; i <= qry[t].r; ++i) {
        br += cut[i - 1];
      }
      ull xsum = 0; 
      for (int i = 1; i <= n; ++i) {
        ll mx = -infl;
        for (int j = bl; j <= br; ++j) {
          mx = max(mx, f[i][j]);
        }
        xsum ^= ull(mx) * i;
      }
      cout << xsum << '\n';
    }
  }
}

void fakemain () {
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  } 
  cin >> q;
  for (int i = 1; i <= q; ++i) {
    cin >> qry[i].l >> qry[i].r;
  }
  if (n <= 3000 && q <= 50) {
    solveA::main();
    return; 
  }
  bool A = 1;
  bool B = 1;
  for (int i = 1; i <= q; ++i) {
    A &= qry[i].l == qry[i].r;
  }
  if (A) {
    solveB::main();
    return; 
  }
  for (int i = 1; i <= q; ++i) {
    B &= qry[i].r <= 32;
  }
  if (B) {
    solveC::main();
    return; 
  }
  if (n <= int(1e4) && q <= 128) {
    solveD::main();
    return; 
  }
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  fakemain();
  return 0; 
}