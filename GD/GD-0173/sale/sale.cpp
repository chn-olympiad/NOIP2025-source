#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

#define cfor(i, a, b) for (int i = a; i <= b; i++)
#define ofor(i, a, b) for (int i = a; i < b; i++)
#define bfor(i, a, b) for (int i = a; i >= b; i--)
#define mset(a, x) memset(a, x, sizeof(a))
const int X = 5e3 + 5;
const int inf = 0x3f3f3f3f;
const int mod = 998244353;

int c, T;
int n, m;
ll a[X];

int p[X];
struct item {
  ll val; int typ;
  bool operator < (const item &x) const {
    if (val * (2 - typ) != x.val * (2 - x.typ)) return val * (2 - typ) > x.val * (2 - x.typ);
    return typ > x.typ;
  }
};
item b[X];
void spec_small() {
  ll ans = 0;
  ofor (S, 0, (1 << n)) {
    cfor (i, 1, n) p[i] = ((S >> (i - 1)) & 1) + 1;
    cfor (i, 1, n) b[i] = {a[i], p[i]};
    sort(b + 1, b + n + 1);
    int rem = m;
    vector<ll> ones;
    ll mx2 = -1;
    cfor (i, 1, n) {
      if (rem - b[i].typ < 0) {
        if (b[i].typ == 2 and rem == 1) mx2 = max(mx2, b[i].val);
        continue;
      }
      if (b[i].typ == 1) ones.push_back(b[i].val);
      rem -= b[i].typ;
    }
    sort(ones.begin(), ones.end());
    bool flag = true;
    if (ones.size() == 0) flag = true;
    else if (ones.size() == 1) {
      if (mx2 > ones[0]) flag = false;
    }
    else {
      if (mx2 > ones[0] + ones[1]) flag = false;
    }
    
    // cout << mx2 << endl;
    if (flag) {
      // cfor (i, 1, n) cout << p[i];
      //   cout << endl;
      ans++, ans %= mod;
    }
  }
  cout << ans << "\n";
  return;
}

void spec_16_18() {
  ll ans = 1;
  cfor (i, 1, n) (ans *= 2) %= mod;
  cout << ans << "\n";
  return;
}

void spec_17() {
  ll ans = 1;
  cfor (i, 1, n) (ans *= 2) %= mod;
  ans = (ans - n + mod) % mod;
  cfor (i, 1, n) {
    cfor (j, 1, n) b[j] = {a[i], (i == j ? 1 : 2)};
    sort(b + 1, b + n + 1);
    ll ans1 = 0, ans2 = 0;
    ll mn = inf;
    cfor (i, 1, n) {
      if (i != n) ans1 += b[i].val;
      ans2 += b[i].val;
      mn = min(mn, b[i].val);
    }
    ans2 -= mn;
    if (ans1 == ans2) ans++, ans %= mod;
  }
  cout << ans << "\n";
  return;
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(nullptr);
  cin >> c >> T;
  while (T--) {
    cin >> n >> m;
    cfor (i, 1, n) cin >> a[i];
    sort(a + 1, a + n + 1);
    if (c >= 1 and c <= 5) spec_small();
    if (c == 16 or c == 18) spec_16_18();
    if (c == 17) spec_17();
  }
  return 0;
}