#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 5e4 + 5;

int n, q, a[kMaxN];
long long t[kMaxN << 2], o[kMaxN << 2], s[kMaxN], d[kMaxN];

void C(int k, int l, int r, int tl, int tr, long long v) {
  if (tl <= l && r <= tr) {
    // cout << l << " " << r << " " << tl << " " << tr << " " << v << "\n";
    t[k] = max(t[k], v), o[k] = max(o[k], v);
    return ;
  }
  int m = l + r >> 1;
  if (m >= tl) {
    C(k << 1, l, m, tl, tr, v);
  }
  if (m + 1 <= tr) {
    C(k << 1 | 1, m + 1, r, tl, tr, v);
  }
}

long long Q(int k, int l, int r, int p) {
  if (l == r) {
    return t[k];
  }
  int m = l + r >> 1;
  t[k << 1] = max(t[k << 1], o[k]), t[k << 1 | 1] = max(t[k << 1 | 1], o[k]);
  o[k << 1] = max(o[k << 1], o[k]), o[k << 1 | 1] = max(o[k << 1 | 1], o[k]);
  o[k] = -1e18;
  return (m >= p) ? Q(k << 1, l, m, p) : Q(k << 1 | 1, m + 1, r, p);
}

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  cin >> q;
  for (int l, r; q--;) {
    cin >> l >> r;
    fill(t, t + (n << 2) + 1, -1e18), fill(o, o + (n << 2) + 1, -1e18);
    for (int i = l; i <= r; i++) {
      for (int j = 1; j + i - 1 <= n; j++) {
        C(1, 1, n, j, j + i - 1, s[j + i - 1] - s[j - 1]);
      }
    }
    unsigned long long a = 0;
    for (int i = 1; i <= n; i++) {
      // cout << Q(1, 1, n, i) << " ";
      a ^= 1ULL * i * Q(1, 1, n, i);
    }
    // cout << '\n';
    cout << a << "\n";
  }
  return 0;
}