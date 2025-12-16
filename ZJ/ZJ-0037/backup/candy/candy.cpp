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
constexpr int MAXN = 1e5 + 5;
int n;
ll m;
pll a[MAXN];
void Main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  ll minv = ll(1e18) + 5;
  For(i, 1, n) cin >> a[i].fi >> a[i].se, cmin(minv, a[i].fi + a[i].se);
  ll Ans = m / minv * 2, sum = 0;
  sort(a + 1, a + 1 + n);
  For(i, 1, n) {
    sum += a[i].fi;
    if (sum > m)
      break;
    cmax(Ans, (m - sum) / minv * 2 + i);
  }
  cout << Ans << '\n';
}
}

int main() { return Main(), 0; }