#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 5e3 + 5, kM = 998244353;

int a[kMaxN], b[kMaxN], tot, c, t, n, m;
int cnt[kMaxN], pos[kMaxN];
LL v[kMaxN], p[kMaxN], inv[kMaxN];

LL P(LL x, LL y) {
  LL ans = 1;
  for (LL i = 1; i <= y; i <<= 1, x = x * x % kM) {
    (y & i) && (ans = ans * x % kM);
  }
  return ans;
}

LL C(LL x, LL y) {
  if (x < 0 || y < 0 || x < y) {
    return 0;
  } else {
    return p[x] * inv[y] % kM * inv[x - y] % kM;
  }
}

void Calc() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    b[++tot] = a[i];
  }
  sort(a + 1, a + n + 1);
  sort(b + 1, b + tot + 1);
  tot = unique(b + 1, b + tot + 1) - b - 1;
  for (int i = 1; i <= n; i++) {
    a[i] = lower_bound(b + 1, b + tot + 1, a[i]) - b;
    cnt[a[i]]++;
  }
  for (int i = 1; i <= tot; i++) {
    cnt[i] += cnt[i - 1];
    pos[i] = lower_bound(b + 1, b + tot + 1, 2 * b[i]) - b - 1;
  }
  LL ans = 0;
  for (int i = 1; i <= tot; i++) {
    for (int j = i + 1, k = 1; j <= tot; j++) {
      for (; k <= tot && b[i] + b[j] >= b[k]; k++) {
      }
      int l = k, r = pos[j], val = cnt[r] - cnt[l - 1];
      // LL x = C(cnt[tot] - cnt[r], m - 2 - val);
      LL x = 0;
      if (val <= m - 2) {
        x = C(cnt[tot] - cnt[r] + cnt[k - 1] - cnt[j - 1] - 1, m - 2 - val - (cnt[tot] - cnt[r])) % kM;
        // cout << cnt[tot] - cnt[r] + cnt[k - 1] - cnt[j - 1] - 1 << " " << m - 2 - val - (cnt[tot] - cnt[r]) << "\n";
        ans = (ans + x * (v[cnt[i] - cnt[i - 1]] - 1 + kM) % kM * v[cnt[i - 1]]) % kM;
        x = C(cnt[tot] - cnt[r] + cnt[k - 1] - cnt[j - 1] - 1, m - 3 - val - (cnt[tot] - cnt[r])) % kM;
        ans = (ans + x * (v[cnt[i] - cnt[i - 1]] - 1 + kM) % kM) % kM;
      }
    }
    if (cnt[i] >= 2) {
      ans = (ans + C(cnt[tot] - cnt[i - 1] - 2, m - 2 - (cnt[tot] - cnt[pos[i]])) * v[cnt[i - 1]]) % kM;
      ans = (ans + C(cnt[tot] - cnt[i - 1] - 2, m - 3 - (cnt[tot] - cnt[pos[i]]))) % kM;
    }
  }
  cout << ans << "\n";
  for (int i = 1; i <= tot; i++) {
    int p = pos[i], c = cnt[tot] - cnt[i - 1] - 1;
    if (c <= m - 2) {
      ans = (ans + C(cnt[tot] - cnt[p], m - 2 - c)) % kM;
    }
  }
  cout << ans << "\n";
  for (int i = 1; i <= tot; i++) {
    int p = i, c = cnt[tot] - cnt[p];
    int _p = lower_bound(b + 1, b + tot + 1, (a[i] + 1) / 2) - b;
    for (int j = 0; j <= cnt[p] - cnt[_p] - 1; j++) {
      // cout << i << " " << C(c, m - 2 - j) * v[cnt[_p - 1]] << "\n";
      ans = (ans + C(c, m - 2 - j - c) * v[cnt[_p - 1]] + C(c, m - 3 - j - c)) % kM;
    }
  }
  cout << ans << "\n";
}

void Init() {
  tot = 0;
  for (int i = 1; i <= n; i++) {
    cnt[i] = 0;
  }
}

int main() {
  // freopen("sale2.in", "r", stdin);
  // freopen("sale.out", "w", stdout);
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  v[0] = p[0] = inv[0] = 1;
  for (int i = 1; i < kMaxN; i++) {
    v[i] = v[i - 1] * 2 % kM;
    p[i] = p[i - 1] * i % kM;
    inv[i] = P(p[i], kM - 2);
  }
  for (cin >> c >> t; t; t--) {
    Calc();
    Init();
  }
  return 0;
}