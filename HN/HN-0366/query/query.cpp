#include <bits/stdc++.h>
using namespace std;

int n, q, arr[3030], t[12012], mx[3030][3030], x, y;

void build(int id = 1, int l = 1, int r = n) {
  t[id] = -310000000;
  if(l == r) {
    return ;
  }
  int mid = (l + r) >> 1;
  build(id * 2, l, mid);
  build(id * 2 + 1, mid + 1, r);
}
void modify(int ml, int mr, int v, int id = 1, int l = 1, int r = n) {
  if(r < ml || mr < l) return ;
  if(ml <= l && r <= mr) {
    t[id] = max(t[id], v);
    return ;
  }
  int mid = (l + r) >> 1;
  modify(ml, mr, v, id * 2, l, mid);
  modify(ml, mr, v, id * 2 + 1, mid + 1, r);
}
int get(int x, int id = 1, int l = 1, int r = n) {
  if(l == r) return t[id];
  int mid = (l + r) >> 1, cc = t[id];
  if(x <= mid) cc = max(cc, get(x, id * 2, l, mid));
  else cc = max(cc, get(x, id * 2 + 1, mid + 1, r));
  return cc;
}

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  for(int i = 1; i <= n; i++) cin >> arr[i];
  for(int l = 1; l <= n; l++) {
    build();
    int cs = 0;
    for(int i = 1; i < l; i++) cs += arr[i];
    for(int cr = l; cr <= n; cr++) {
      cs = cs - arr[cr - l] + arr[cr];
      modify(cr - l + 1, cr, cs);
    }
    for(int i = 1; i <= n; i++) {
      mx[i][l] = get(i);
    }
  }
  for(cin >> q; q--; ) {
    cin >> x >> y;
    unsigned long long ans = 0;
    for(int i = 1; i <= n; i++) {
      int cmx = -310000000;
      for(int j = x; j <= y; j++) cmx = max(cmx, mx[i][j]);
      ans ^= (unsigned long long)(cmx) * i;
    }
    cout << ans << '\n';
  }
  return 0;
}
