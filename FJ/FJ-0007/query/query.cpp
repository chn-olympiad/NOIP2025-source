#include <bits/stdc++.h>
using namespace std;
using LL = long long;
#define pb emplace_back
#define sz(a) int((a).size())
#define all(a) (a).begin(), (a).end()

using ull = unsigned long long;

constexpr int N = 5e4 + 5, Q = 1024;

int n, q, L[Q], R[Q], a[N];
LL s[N];

LL b[N];
ull getxor() {
  ull s = 0;
  for (int i = 1; i <= n; ++i) {
    s ^= 1ull * i * b[i];
  }
  return s;
}
LL sum(int l, int r) {
  return s[r] - s[l - 1];
}
void oper(int len) {
  static int que[N], fr, bk;
  fr = 1, bk = 0;
  #define val(i) sum(i, i + len - 1)
  for (int i = 1; i <= n; ++i) {
    if (i + len - 1 <= n) {
      while (fr <= bk && val(que[bk]) < val(i)) {
        --bk;
      }
      que[++bk] = i;
    }
    while (fr <= bk && que[fr] + len - 1 < i) {
      ++fr;
    }
    b[i] = max(b[i], val(que[fr]));
  }
}
void clear() {
  memset(b, -0x3f, sizeof(b[0]) * (n + 1));
}


signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  cin >> q;
  bool flagB = 1;
  for (int i = 0; i < q; ++i) {
    cin >> L[i] >> R[i];
    flagB &= R[i] <= 32;
  }
  if (flagB) {
    static ull as[33][33];
    for (int l = 1; l <= min(n, 32); ++l) {
      clear();
      for (int r = l; r <= min(n, 32); ++r) {
        oper(r);
        as[l][r] = getxor();
      }
    }
    for (int i = 0; i < q; ++i) {
      cout << as[L[i]][R[i]] << '\n';
    }
  }else {
    for (int i = 0; i < q; ++i) {
      clear();
      for (int j = L[i]; j <= R[i]; ++j) {
        oper(j);
      }
      cout << getxor() <<'\n';
    }
  }
  return 0;
}

