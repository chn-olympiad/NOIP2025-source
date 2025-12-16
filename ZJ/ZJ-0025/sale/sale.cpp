#include <bits/stdc++.h>
#define pii pair<int, int> 
#define fi first
#define se second
#define pb emplace_back
#define int long long

using namespace std;

const int N = 1e4 + 10, P = 998244353;

int n, m, a[N], fac[N], inv[N], fin[N]; 
struct Node { int v, id, op; } b[N];

int C(int n, int m) { return n < m ? 0 : fac[n] * fin[m] % P * fin[n - m] % P; }
void init() {
  for (int i : {0, 1}) inv[i] = fac[i] = fin[i] = 1;
  for (int i = 2; i < N; i ++)
    inv[i] = inv[P % i] * (P - P / i) % P,
    fac[i] = fac[i - 1] * i % P, fin[i] = fin[i - 1] * inv[i] % P;
}

bool comp(int x, int ox, int y, int oy) {
  int vx = a[x] / (1 + ox), vy = a[y] / (1 + oy);
  return vx > vy || vx == vy && (ox < oy || ox == oy && x < y);
}

void work() {
  scanf("%lld%lld", &n, &m);
  for (int i = 1; i <= n; i ++)
    scanf("%lld", &a[i]), a[i] *= 2;
  
  sort(a + 1, a + n + 1, greater<int>());

  int ans = 0; m --;
  for (int i = 1; i <= n; i ++) {
    for (int j = i + 1; j <= n; j ++)
      if (a[j] >= a[i] / 2) {

        int cnt = 1, fr = 0, co = 1;
        for (int k = 1; k <= n; k ++)
          if (k != i && k != j) {
            if (comp(k, 0, j, 0)) {
              cnt ++, fr += comp(k, 1, i, 1);
            } else if (comp(k, 0, i, 1)) {
              cnt += comp(k, 1, i, 1) * 2;
            } else if (a[k] < a[i] - a[j])
              (co *= 2) %= P;
          }
          
        if (cnt <= m && cnt + fr >= m)
          (ans += co * C(fr, m - cnt)) %= P;
      }
  }

  int sum = 1;
  for (int i = 1; i <= n; i ++)
    (sum *= 2) %= P;

  printf("%lld\n", (sum - ans + P) % P);
}

signed main() {

  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);

  int id, T; init();
  scanf("%lld%lld", &id, &T);
  while (T --) work();
}