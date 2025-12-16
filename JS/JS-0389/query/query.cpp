#include <bits/stdc++.h>
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define dF(i, a, b) for (int i = (a); i >= (b); --i)
using namespace std;
using i64 = long long;
using i128 = __int128;
using u32 = unsigned int;
using u64 = unsigned long long;
using vec = vector<int>;
using arr = array<i64, 2>;
const int N = 5e4 + 5;

int n, a[N], q; i64 s[N], ans[N];
struct node { i64 x; int y; } ;
vector<node> qu[N];

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  cin >> n;
  F(i, 1, n) cin >> a[i];
  F(i, 1, n) s[i] = s[i - 1] + a[i];
  cin >> q;
  while (q--) {
    int l, r; cin >> l >> r;
    F(i, 1, n) F(j, i, n)
      if (l <= j - i + 1 && j - i + 1 <= r) {
        i64 x = s[j] - s[i - 1];
        qu[i].push_back({x, 1});
        qu[j + 1].push_back({x, -1});
      }
    multiset<i64> st; u64 res = 0;
    F(i, 1, n) {
      for (auto [x, y] : qu[i])
        if (y > 0) st.insert(x);
        else { auto it = st.find(x); st.erase(it); }
      ans[i] = *--st.end();
    }
    F(i, 1, n) res ^= (u64) ans[i] * (u64) i;
    cout << res << "\n";
    F(i, 1, n + 1) qu[i].clear();
  }
  return 0;
}