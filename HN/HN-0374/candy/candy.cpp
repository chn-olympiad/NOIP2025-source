/**
 * time : 2025.11.29
 * problem : candy
 * @author : CuteGirlGC(681755)
 * cute zrr
**/
#include <fstream>
#include <tuple>
#include <algorithm>

using namespace std;
using LL = long long;

const LL kMaxN = 1e5 + 1;

ifstream cin("candy.in");
ofstream cout("candy.out");

LL n, m, ans, o[kMaxN], s[kMaxN];
struct C {
  LL x, y;
} a[kMaxN];

int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  cin >> n >> m;
  for (LL i = 1; i <= n; i++) {
    cin >> a[i].x >> a[i].y;
    tie(a[i].x, a[i].y) = make_tuple(a[i].x + a[i].y, a[i].x);
    o[i] = a[i].y;
  }
  sort(a + 1, a + n + 1, [](C a, C b) {
    return a.x < b.x;
  });
  sort(o + 1, o + n + 1);
  for (LL i = 1; i <= n; i++) {
    s[i] = s[i - 1] + o[i];
  }
  LL k = 0;
  for (LL i = 0; i <= n; i++) {
    k += o[i];
    if (k > m) {
      break;
    }
    // cout << i << ' ' << 2 * (m - k) / a[1].x << '\n';
    ans = max(ans, i + 2 * (m - k) / a[1].x);
  }
  cout << ans << '\n';
  return 0;
}

/*
ZZZZZZZZZZZZ  RRRRRRRRRR   RRRRRRRRRR
          Z   R         R  R         R
         Z    R         R  R         R
        Z     R         R  R         R
       Z      RRRRRRRRRR   RRRRRRRRRR
      Z       RR           RR
     Z        R R          R R
    Z         R  R         R  R
   Z          R   R        R   R
  Z           R    R       R    R
 Z            R     R      R     R
ZZZZZZZZZZZ   R      RRRR  R      RRRR

bao you wo

zhe shi wo wei yi yi dao guo le da yang li de ti mu

qiu qiu ni le
*/