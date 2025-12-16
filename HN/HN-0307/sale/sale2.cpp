#include <algorithm>
#include <fstream>
#define LL long long

using namespace std;

ifstream cin("sale.in");
ofstream cout("sale.out");

const int kMaxN = 5002, kMod = 998244353;
int t, n, m;
pair<int, int> a[kMaxN];
LL ans, f[kMaxN][kMaxN << 1];
LL pw[kMaxN], fact[kMaxN], _fact[kMaxN];

LL Pow(LL x, int y = kMod - 2) {
  LL ans = 1;
  for (int i = 1; i <= y; i <<= 1) {
    if (i & y) {
      ans = ans * x % kMod;
    }
    x = x * x % kMod;
  }
  return ans;
}

LL C(int x, int y) {
  if (y < 0 || y > x) {
    return 0;
  }
  return fact[x] * _fact[y] % kMod * _fact[x - y] % kMod;
}

int main() {
  cin.tie(0), cout.tie(0);
  ios::sync_with_stdio(0);
  pw[0] = 1;
  for (int i = 1; i < kMaxN; i++) {
    pw[i] = pw[i - 1] * 2 % kMod;
  }
  fact[0] = 1;
  for (int i = 1; i < kMaxN; i++) {
    fact[i] = fact[i - 1] * i % kMod;
  }
  _fact[kMaxN - 1] = Pow(fact[kMaxN - 1]);
  for (int i = kMaxN - 1; i >= 1; i--) {
    _fact[i - 1] = _fact[i] * i % kMod;
  }
  cin >> t >> t;
  while (t--) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      cin >> a[i].first, a[i].second = i;
    }
    sort(a + 1, a + n + 1, greater<pair<int, int>>());
    n++, a[n] = {0, n}, ans = 0;
    for (int i = 1; i <= n; i++) {
      f[0][0] = 0;
      for (int j = 1; j < i; j++) {
        for (int k = 0; k <= m; k++) {
          ;
        }
      }
    }
  }
  return 0;
}
