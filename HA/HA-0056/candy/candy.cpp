#include <bits/stdc++.h>
#define int long long
const int MAX = 0x3f3f3f3f3f3f3f3f, MIN = 0xc0c0c0c0c0c0c0c0;
const int N = 1e5+10;
struct Item {
  int price; int inf;
} a[2 * N];
int n, m;
int ans;
int dp[10010];
// #define TEST

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  std::ios::sync_with_stdio(false); std::cin.tie(0);
  std::cin >> n >> m;
  if (n <= 1000) {
    for (int i = 1; i <= n; i++) {
      int x, y;
      std::cin >> x >> y;
      a[2*i-1] = {x, 1};
      a[2*i] = {x + y, 2};
    }
    for (int i = 1; i <= 2 * n; i++) {
      if (a[i].inf == 2) {
        for (int j = a[i].price; j <= m; j++) {
          dp[j] = std::max(dp[j], dp[j - a[i].price] + a[i].inf);
        }
      } else {
        for (int j = m; j >= a[i].price; j--) {
          dp[j] = std::max(dp[j], dp[j - a[i].price] + a[i].inf);
        }
      }
      
    }   
    std::cout << dp[m] << '\n';
  }  else {
    m *= 2;
    for (int i = 1; i <= n; i++) {
      int x, y;
      std::cin >> x >> y;
      x *= 2; y *= 2;
      a[2*i-1] = {x, 0};
      a[2*i] = {(x + y) / 2, 1};
    }
    std::sort(a+1, a+1+2*n, [](Item a, Item b) {
      return a.price < b.price;
    });
    #ifdef TEST
    for (int i = 1; i <= 2 * n; i++) {
      std::cout << a[i].price << ' ' << a[i].inf << '\n';
    }
    #endif
    int curr = 1;
    while (m > 0 && curr <= 2 * n) {
      if (m < a[curr].price) {
  //      if (curr < 2 * n) {
  //        curr++;
  //        continue; 
  //      } else {
  //        break;
  //      }
        break;
      }
      if (a[curr].inf) {
  //      ans += (m / (m / (a[curr].price * 2))) * 2;
        ans += (m / (a[curr].price * 2)) * 2;
        m -= (m / (a[curr].price * 2)) * a[curr].price * 2; 
        // std::cerr << m <<'\n';
        // std::cerr << a[curr].price << " chosen.\n";     
      } else {
        ans++;
        m -= a[curr].price;
        // std::cerr << m <<'\n';
      }
      curr++;
    }
    std::cout << ans << '\n';
  }
  
  return 0;
}

