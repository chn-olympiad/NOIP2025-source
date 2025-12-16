#include <bits/stdc++.h>
#define all(x) x.begin(), x.end()
#define Siz(a) ((int)(a.size()))
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define IT iterator
#define MP make_pair
#define MT make_tuple
#define rz resize
#define For(i, a, b) for (int i = (int)(a); i <= (int)(b); ++i)
#define Rep(i, a, b) for (int i = (int)(a); i >= (int)(b); --i)
#define CLR(a, v) memset(a, v, sizeof(a))
#define CPY(a, b) memcpy(a, b, sizeof(a))
#define debug cerr << "ztxakking\n"
#define y0 ztxaknoi
#define y1 ztxakioi
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
using uint = unsigned int;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using pli = pair<ll, int>;
using pil = pair<int, ll>;
using vi = vector<int>;
template<typename T>
using V = vector<T>;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
const int N = 1e5 + 7;
int n, x[N], y[N];
ll m;
void Main() {
  cin >> n >> m;
  int t = INT_MAX;
  For(i, 1, n) cin >> x[i] >> y[i], t = min(t, x[i] + y[i]);
  ll ans = m / t;
  sort(x + 1, x + n + 1);
  For(i, 1, n) {
    if (m < x[i]) break;
    if (m >= x[i]) m -= x[i];
    ans = max(ans, 1ll * i + m / t * 2);
  }
  cout << ans << '\n';
}
int main() {
  freopen("candy.in", "r", stdin) && freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int t = 1;
  // cin >> t;
  while (t--) Main();
  cerr << (double)(clock()) / CLOCKS_PER_SEC << '\n';
  return 0;
}