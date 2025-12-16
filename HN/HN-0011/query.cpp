#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
#define sz(x) (int)(x).size()
using ll = long long;
using ull = unsigned long long;

const int kN = 5e4 + 10;
int n, q, a[kN];
ll s[2][kN], f[kN];
int que[kN], hd, tl;

ll ans[kN];

void solve(int L, int R, bool rev) {
  hd = 1, tl = 0;
  for (int i = n - L + 1; i >= 1; --i) {
    if (hd <= tl && que[hd] > i + R - 1) ++hd;
    while (hd <= tl && s[rev][i + L - 1] >= s[rev][que[tl]]) --tl;
    que[++tl] = i + L - 1;
    f[i] = s[rev][que[hd]] - s[rev][i - 1];
  }
  hd = 1, tl = 0;
  rep (i, 1, n) {
    if (hd <= tl && que[hd] < i - L + 1) ++hd;
    if (i <= n - L + 1) {
      while (hd <= tl && f[i] >= f[que[tl]]) --tl;
      que[++tl] = i;
    }
    int j = rev ? n - i + 1 : i;
    ans[j] = max(ans[j], f[que[hd]]);
  }
}

void solve(int L, int R) {
  rep (rev, 0, 1) solve(L, R, rev);
}

const int Log = 16;
ll res[Log][Log][kN];

ull query(int L, int R) {
  if (2 * L >= R) {
    memset(ans, 0xc0, sizeof ans);
    solve(L, R);
  } else {
    int i = 0;
    while ((1 << i) < L) ++i;
    int j = 0;
    while ((2 << j) <= R + 1) ++j;
    --j;
    if (i <= j) memcpy(ans, res[i][j], sizeof ans);
    else memset(ans, 0xc0, sizeof ans);
    if ((2 << j) <= R) solve(2 << j, R);
    if ((1 << i) > L) solve(L, (1 << i) - 1);
  }
  // solve(L, R);
  // cerr << "ans: ";
  // rep (i, 1, n) cerr << ans[i] << " \n"[i == n];
  ull h = 0;
  rep (i, 1, n) h ^= (ull)ans[i] * i;
  return h;
}

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n;
  rep (i, 1, n) cin >> a[i];
  rep (rev, 0, 1)
    rep (i, 1, n) s[rev][i] = s[rev][i - 1] + a[rev ? n - i + 1 : i];
  for (int i = 0; (2 << i) <= n + 1; ++i) {
    memset(ans, 0xc0, sizeof ans);
    for (int j = i; (2 << j) <= n + 1; ++j) {
      solve(1 << j, (2 << j) - 1);
      memcpy(res[i][j], ans, sizeof ans);
    }
  }
  cin >> q;
  while (q--) {
    int L, R;
    cin >> L >> R;
    cout << query(L, R) << "\n";
  }
}