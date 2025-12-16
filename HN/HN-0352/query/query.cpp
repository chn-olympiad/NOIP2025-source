#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;

const int MAXN = 50005;

int n, q, a[MAXN];
ll sum[MAXN];
vector<ll> ve[MAXN], vec[MAXN];

int main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  for(int i = 1; i <= n; ++i) {
    cin >> a[i];
    sum[i] = sum[i - 1] + a[i];
  }
  cin >> q;
  for(int _ = 1, l, r; _ <= q; ++_) {
    cin >> l >> r;
    for(int i = 1; i <= n + 1; ++i) {
      ve[i].clear(), vec[i].clear();
    }
    for(int i = 1; i <= n; ++i) {
      for(int j = i + l - 1; j <= min(n, i + r - 1); ++j) {
        ve[i].emplace_back(sum[j] - sum[i - 1]);
        vec[j + 1].emplace_back(sum[j] - sum[i - 1]);
      }
    }
    multiset<ll, greater<ll>> s;
    ull ans = 0;
    for(int i = 1; i <= n; ++i) {
      for(ll x : vec[i]) {
        s.erase(s.find(x));
      }
      for(ll x : ve[i]) {
        s.insert(x);
      }
      ull v = 1ull * i * (*s.begin());
      ans ^= v;
    }
    cout << ans << "\n";
  }
  return 0;
}
