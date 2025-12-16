#include <bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#define debug(...) fprintf(stderr, ##__VA_ARGS__)
#else
#define debug(...) void(0)
#define endl "\n"
#endif
using LL = long long;
constexpr int N = 5e4 + 10, Q = 1100;
int n, a[N], q, L[N], R[N];
LL st[17][N], ans[Q][N];
LL s[N];
int main() {
#ifndef LOCAL
  cin.tie(nullptr)->sync_with_stdio(false);
#ifndef NF
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
#endif
#endif
  cin >> n;
  for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
  cin >> q;
  static int del[N];
  for (int i = 1; i <= q; i++) {
    cin >> L[i] >> R[i];
    del[L[i]] += 1, del[R[i] + 1] -= 1;
  }
  memset(ans, ~0x3f, sizeof ans);
  for (int t = 1; t <= n; t++) {
    del[t] += del[t - 1];
    if (!del[t]) continue;
    memset(st, ~0x3f, sizeof st);
    int j = __lg(t);
    for (int l = 1, r = t; r <= n; l++, r++) {
      st[j][l] = max(st[j][l], s[r] - s[l - 1]);
      st[j][r - (1 << j) + 1] = max(st[j][r - (1 << j) + 1], s[r] - s[l - 1]);
    }
    for (int j = 16; j >= 1; j--) {
      for (int i = 1; i + (1 << j) - 1 <= n; i++) {
        st[j - 1][i] = max(st[j - 1][i], st[j][i]);
        st[j - 1][i + (1 << (j - 1))] = max(st[j - 1][i + (1 << (j - 1))], st[j][i]);
      }
    }
    for (int j = 1; j <= q; j++) if (L[j] <= t && t <= R[j]) {
      for (int i = 1; i <= n; i++) {
        ans[j][i] = max(ans[j][i], st[0][i]);
      }
    }
  }
  for (int j = 1; j <= q; j++) {
    uint64_t res = 0;
    for (int i = 1; i <= n; i++) res ^= (uint64_t)ans[j][i] * i;
    cout << res << endl;
  }
  return 0;
}

