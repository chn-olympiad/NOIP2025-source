#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const int MXN = 50005;
const ll NINF = -1e18;
int N, Q, arr[MXN], LB, RB;
ll sum[MXN], ans[MXN], tmp[MXN];

void work(int l, int r) {
  if (r - l + 1 < LB) return;
  static pair<ll, int> que[MXN];
  static int qh, qt;
  static auto push = [&](ll v, int id) {
    while (qh != qt && que[qt - 1].first <= v) --qt;
    que[qt++] = {v, id};
  };
  static auto pop = [&](int id) {
    while (qh != qt && que[qh].second <= id) ++qh;
  };
  int m((l + r) >> 1);
//cout << "work " << l << ',' << m << ',' << r << endl;
  work(l, m - 1), work(m + 1, r);
  l = max(l, m - RB + 1);
  r = min(r, m + RB - 1);
//int mr(max(m, l + LB - 1));
//int ml(min(m, r - LB + 1));
  int tl(l), tr(l - 1);
  qh = qt = 0;
  for (int i(m); i <= r; ++i) {
    int rr(min(m, i - LB + 1)), ll(max(l, i - RB + 1));
    while (tr < rr) ++tr, push(-sum[tr], tr);
    while (tl <= tr && tl < ll) pop(tl++);
    pop(tl - 1);
    if (qh == qt) tmp[i] = NINF;
    else tmp[i] = que[qh].first + sum[i + 1];
  }
  for (int i(r - 1); i >= m; --i)
    tmp[i] = max(tmp[i], tmp[i + 1]);
  for (int i(m); i <= r; ++i)
    ans[i] = max(ans[i], tmp[i]);
  qh = qt = 0;
  tl = r + 1, tr = r;
  for (int i(m); i >= l; --i) {
    int ll(max(m, i + LB - 1)), rr(min(r, i + RB - 1));
    while (tl > ll) --tl, push(sum[tl + 1], -tl);
    while (tr >= tl && tr > rr) pop(-tr--);;
    if (qh == qt) tmp[i] = NINF;
    else tmp[i] = que[qh].first - sum[i];
  }
  for (int i(l + 1); i <= m; ++i)
    tmp[i] = max(tmp[i], tmp[i - 1]);
  for (int i(l); i <= m; ++i)
    ans[i] = max(ans[i], tmp[i]);
}

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> N;
  for (int i(0); i != N; ++i) cin >> arr[i], sum[i + 1] = sum[i] + arr[i];
  for (cin >> Q; Q--;) {
    cin >> LB >> RB;
    fill_n(ans, N, NINF);
    work(0, N - 1);
    ull res(0);
//  for (int i(0); i != N; ++i) cout << ans[i] << ' ';
//  cout << endl;
    for (int i(0); i != N; ++i) res ^= ull(ans[i]) * ull(i + 1);
    cout << res << '\n';
  }
  return 0;
}
