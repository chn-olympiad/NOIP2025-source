#include <iostream>
#include <algorithm> 

using namespace std;
using ll = long long;

void file () {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
}

const int kN = 1e5 + 5; 

int n;
ll m;
int a[kN], b[kN];

void fakemain () {
  cin >> n >> m; 
  int mi = int(2e9);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i] >> b[i];
    mi = min(mi, a[i] + b[i]);
  }
  sort(a + 1, a + n + 1);
  ll ans = (m / mi) * 2;
  for (int i = 1; i <= n; ++i) {
    m -= a[i];
    ans = max(ans, i + (m / mi) * 2);
  }
  cout << ans << '\n';
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  fakemain();
  return 0; 
}