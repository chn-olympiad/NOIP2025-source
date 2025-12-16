/**
 * sto pty,joler,cyx,lrh,jiangly,xudyh... orz
 * time : 2025.11.29
 * problem : query
 * @author : CuteGirlGC(681755)
 * cute zrr
**/
#include <fstream>

using namespace std;

const int kMaxN = 5e4 + 1;

ifstream cin("query.in");
ofstream cout("query.out");

long long n, a[kMaxN], q;

int main() {
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], a[i] += a[i - 1];
  }
  cin >> q;
  for (int L, R; q; q--) {
    cin >> L >> R;
    unsigned long long as = 0;
    for (int i = 1; i <= n; i++) {
      long long o = -1e18;
      for (int len = L; len <= R; len++) {
        for (int j = 1; j + len - 1 <= n && j <= i; j++) {
          if (j <= i && j + len - 1 >= i) {
            o = max(o, (a[j + len - 1] - a[j - 1]));
          }
        }
      }
      // cout << o << ' ';
      as ^= ((unsigned long long)o * i);
    }
    cout << as << '\n';
  }
  return 0;
}