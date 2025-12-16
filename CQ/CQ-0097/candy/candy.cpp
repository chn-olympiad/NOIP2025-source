#include <bits/stdc++.h>
#define ll long long
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define U(i, a, b) for (int i = (a); i < (b); i++)
#define drep(i, a, b) for (int i = (a); i >= (b); i--)
#define ld lower_bound
#define ud upper_bound
#define mp make_pair
#define pb push_back
#define eb emplace_back
#define pii pair<ll, ll>
#define vi vector<ll>
#define fv inline void
#define fn inline static
#define fi first
#define se second
using i32 = ll; using i64 = ll; using i128 = __int128;
using u32 = unsigned int; using u64 = unsigned ll;
using namespace std;
const i32 N = 1e5 + 5;
i32 n, m, a[N], b[N];
pii s[N];
fv sol() {
  cin >> n >> m;
  rep (i, 1, n) cin >> a[i] >> b[i], s[i] = {a[i] + b[i], i};
  sort(s + 1, s + n + 1);
  i32 ans = 0, lst = m % s[1].fi, cnt = m / s[1].fi;
  ans = m / s[1].fi * 2;
  sort(a + 1, a + n + 1);
  i32 p = 1;
  while (p <= n) {
    while (p <= n && lst >= a[p]) lst -= a[p], ans++, p++;
    if (p < n && cnt > 0 && a[p] + a[p + 1] < s[1].fi) cnt--, lst += s[1].fi - a[p] - a[p + 1], p += 2;
    else break;
  }
  cout << ans << "\n";
}
int main() {
  #ifndef LOCAL
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  #else
  freopen(".//down//candy//candy7.in", "r", stdin);
  #endif
  i32 T = 1;
  while (T--) sol();
}
/*
8 : 39
*/
