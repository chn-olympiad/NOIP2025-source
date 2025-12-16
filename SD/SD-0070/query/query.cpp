#include <cstdint>
#include <cstdio>
#include <cstring>
#include <iostream>
#include <set>
#include <vector>
using namespace std;
using i64 = int64_t;
using u64 = uint64_t;
const int N = 1e3 + 5;
int n, q, a[N];
i64 s[N];
vector<i64> vl[N][N], vr[N][N];
multiset<i64> S;
i64 t[N][N * 4];
void update(int id, int rt, int l, int r, int x, i64 k) {
  if (l == r)
    return void(t[id][rt] = max(t[id][rt], k));
  int mid = (l + r) >> 1;
  if (x <= mid)
    update(id, rt << 1, l, mid, x, k);
  else
    update(id, rt << 1 | 1, mid + 1, r, x, k);
  t[id][rt] = max(t[id][rt << 1], t[id][rt << 1 | 1]);
}
i64 query(int id, int rt, int l, int r, int x, int y) {
  if (y < l || r < x)
    return 0xc0c0c0c0c0c0c0c0;
  if (x <= l && r <= y)
    return t[id][rt];
  int mid = (l + r) >> 1;
  return max(query(id, rt << 1, l, mid, x, y),
             query(id, rt << 1 | 1, mid + 1, r, x, y));
}
int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int i = 1; i <= n; i++)
    cin >> a[i], s[i] = s[i - 1] + a[i];
  for (int i = 1; i <= n; i++)
    for (int j = i; j <= n; j++) {
      vl[j - i + 1][i].push_back(s[j] - s[i - 1]);
      vr[j - i + 1][j].push_back(s[j] - s[i - 1]);
    }
  memset(t, 0xc0, sizeof(t));
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      for (i64 x : vl[i][j])
        S.insert(x);
      update(j, 1, 1, n, i, *--S.end());
      for (i64 x : vr[i][j])
        S.erase(S.find(x));
    }
  }
  cin >> q;
  for (int i = 1, l, r; i <= q; i++) {
    cin >> l >> r;
    u64 ans = 0;
    for (int j = 1; j <= n; j++)
      ans ^= (u64)j * query(j, 1, 1, n, l, r);
    cout << ans << '\n';
  }
}