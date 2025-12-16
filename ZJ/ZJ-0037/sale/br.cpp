#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

#define il inline
#define fi first
#define se second
#define mkp make_pair
#define eb emplace_back
#define ssz(x) ((signed)((x).size()))
#define beg2ed(x) x.begin(), x.end()
#define For(i, j, k) for (int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for (int i = (j); i >= (k); i--)

template <typename T> il void cmin(T &x, const T &y) { x = min(x, y); }
template <typename T> il void cmax(T &x, const T &y) { x = max(x, y); }

namespace {
int tid, T, n, m, a[5005], id[15];
void Main() {
  cin.tie(0)->sync_with_stdio(0);
  cin >> tid >> T;
  while (T--) {
    cin >> n >> m;
    For(i, 1, n) cin >> a[i];
    int Ans = 0;
    For(S, 0, (1 << n) - 1) {
      iota(id + 1, id + 1 + n, 1);
      sort(id + 1, id + 1 + n, [&](int x, int y){
        int p = (S >> (x - 1) & 1) ? 2 : 1;
        int q = (S >> (y - 1) & 1) ? 2 : 1;
        return a[x] * q != a[y] * p ? a[x] * q > a[y] * p : (a[x] != a[y] ? a[x] > a[y] : x < y);
      });
      int sum = 0, wi = 0, qwq = 1e9 + 5;
      bool ok = 1;
      For(i, 1, n) {
        int x = id[i];
        int p = (S >> (x - 1) & 1) ? 2 : 1;
        if (wi + p > m) {
          assert(p == 2);
          int ovo = 0;
          For(j, i + 1, n) {
            int y = id[j];
            if (!((S >> (y - 1)) & 1)) {
              ovo = a[y];
              break;
            }
          }
          if (qwq + ovo < a[x])
            ok = 0;
          break;
        }
        wi += p, sum += a[x];
        cmin(qwq, a[x]);
        // cerr << S << ' ' << i << ' ' << wi << '\n';
        if (wi == m)
          break;
      }
      Ans += ok;
    }
    cout << Ans << '\n';
  }
}
}

int main() { return Main(), 0; }