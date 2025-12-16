#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 50005;

int a[N], pre[N], st[N][20], lg2[N];
int tr[4 * N];

int query(int l, int r) {
  int len = lg2[r - l + 1];
  return max(st[l][len], st[r - (1 << len) + 1][len]);
}

signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int n;
  cin >> n;
  lg2[0] = -1;
  for (int i = 1; i <= n; i++) {
    lg2[i] = lg2[i >> 1] + 1;
    cin >> a[i];
    pre[i] = st[i][0] = pre[i - 1] + a[i];
  }
  for (int i = 1; i < 20; i++) {
    for (int j = 1; j + (1 << i) - 1 <= n; j++) {
      st[j][i] = max(st[j][i - 1], st[j + (1 << i - 1)][i - 1]);
    }
  }
  int q;
  cin >> q;
  while (q--) {
    int L, R;
    unsigned int ans = 0;
    cin >> L >> R;
    for (int i = 1; i <= n; i++) {
      int now = -1145141919810114514;
      for (int l = max(1ll, i - R + 1); l + L - 1 <= n && l <= i; l++) {
        int rl = max(i, l + L - 1), rr = min(n, l + R - 1);
        if (rr < rl) {
          continue;
        } 
        now = max(now, query(rl, rr) - pre[l - 1]);
      }
      ans ^= now * i;
    }
    cout << ans << '\n';
  }
}
