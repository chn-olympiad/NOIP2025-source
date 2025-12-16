#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 1e5+5;
struct can{
  int x, y, c, s;
}cs[MAXN];
int n, m;
int cm = INT_MAX, cmi, ans, k;
bool c_cmp(can a, can b) {
  if(a.c == b.c) return a.x < b.x;
  return a.c < b.c;
}
bool x_cmp(can a, can b) {
  if(a.x == b.x) return a.c < b.c;
  return a.x < b.x;
 
}
signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m; k = m;
  for(int i = 1; i <= n; i++) {
    cin >> cs[i].x >> cs[i].y;
    cs[i].c = cs[i].x + cs[i].y;
  } sort(cs + 1, cs + 1 + n, c_cmp);
  for(int i = 1; i <= n; i++) {
    if(cs[i].c != cs[i + 1].c) {
      cm = cs[i].c; cs[i].s = 1; cmi = i;
      break;
    }
  } sort(cs + 1, cs + 1 + n, x_cmp);
  int now = 1, then = 2;
  if(cs[1].s == 1) now = 2, then = 3;
  if(cs[2].s == 1) now = 1, then = 3;
  for(int i = 1; i <= n; i++) {
    if(then > n || cs[now].x + cs[then].x > cm) break;
    if(cs[now].x + cs[then].x <= cm && k > 0) {
      k -= cs[now].x; ans++; cs[now].s = 1;
    }
    now = then; then = then + 1;
    if(cs[then].s == 1) then++;
  }
  if(cs[then].s != 1 && cs[then].x < cm && k > 0) {
    k -= cs[then].x; ans++;
  }
  ans += (k / cm) * 2;
  cout << ans << endl;
  return 0;
}
