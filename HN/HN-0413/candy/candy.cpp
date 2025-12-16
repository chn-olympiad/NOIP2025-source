#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define mkp(x, y) make_pair(x, y)
using namespace std;
using LL = long long;
using Pii = pair<LL, LL>;

ifstream fin("candy.in");
ofstream fout("candy.out");

const int kMaxN = 2e5 + 5;

LL n, m, ans, pos, mini = 1e18;
Pii a[kMaxN];

signed main() {
  ios::sync_with_stdio(0), cin.tie(0);
  fin >> n >> m;
  for(int i = 1; i <= n; i++) {
    fin >> a[i].fi >> a[i].se;
    if(a[i].fi + a[i].se < mini) {
      mini = a[i].fi + a[i].se;
      pos = i;
    }
  }
  sort(a + 1, a + n + 1);
  LL tmp = m / mini, lft = m % mini, sum = 0;
  ans = tmp * 2;
  for(int i = 1; i <= n; i++) {
    sum += a[i].fi;
    if(lft >= sum) {
      ans = max(ans, tmp * 2 + i);
    } else {
      LL nd = max(0ll, sum - lft), us = (nd - 1) / mini + 1;
      ans = max(ans, (tmp - us) * 2 + i);
    }
  }
  fout << ans << endl;
  return 0;
}
/*
If I lose points on this problem
then CCF is ze2 ren4 ren2

zrr bless me to accept this problem!
zrr was such ju that he didn't want to participate in noip2025

completed at 9:19
*/
