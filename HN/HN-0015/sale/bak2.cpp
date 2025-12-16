#include <iostream>
#include <algorithm> 

using namespace std;
using ll = long long;

void file () {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
}

const int N = 5e3; 
const int kN = N + 5; 
const int Mod = 998244353;

int n, m; 
int c[kN][kN];
int a[kN];

void fakemain () {
  cin >> n >> m; 
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }
  sort(a + 1, a + n + 1);
  int ans = 1;
  for (int i = 1; i <= n; ++i) {
    ans = ans * 2 % Mod;
  } 
  for (int i = n; i; --i) {
    int x = 0; 
    int t = n;
    for (int j = i - 1; j; --j) {
      while (t && (t >= j || a[t] >= a[i] - a[j])) --t;
      if (a[j] * 2 > a[i] && a[j] < a[i]) {
        int pw = 1;
        for (int k = 1; k <= j - 1; ++k) {
          if (a[k] < a[i] - a[j]) pw = pw * 2 % Mod;
        }
        int sum = 0; 
        for (int q = 0; q <= n - i; ++q) {
          int way = c[n - i][q];
          if (m - (n - i) - q - 2 < 0) continue;
          int tmp = ll(way) * c[x][m - (n - i) - q - 2] % Mod;
          sum = (sum + tmp) % Mod;
        }
        ans = (ans + ll(Mod - sum) * pw) % Mod;
      }
      if (a[j] * 2 > a[i]) ++x;
    }
  } 
  cout << ans << '\n';
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  for (int i = 0; i <= N; ++i) {
    c[i][0] = 1;
    for (int j = 1; j <= i; ++j) {
      c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % Mod;
    }
  }
  int cid, t;
  cin >> cid >> t;
  while (t--) fakemain();
  return 0; 
}