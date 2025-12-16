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
mt19937 rnd(random_device{}());
int n = 5;
void Main() {
  cin.tie(0)->sync_with_stdio(0);
  cout << 0 << ' ' << 1 << '\n';
  cout << n << ' ' << rnd() % (2 * n - 1) + 1 << '\n';
  For(i, 1, n) cout << rnd() % 5 + 1 << " \n"[i == n];
}
}

int main() { return Main(), 0; }