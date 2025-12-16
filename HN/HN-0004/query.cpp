#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;

const ll inf = 1e12;

const int kN = 5e4 + 5, kS = kN * 4;
int n, q;
int a[kN];
ll s[kN];
ull res[kN];

struct Info {
  ll mx, his;
  Info() { mx = his = -inf; }
  Info(ll _v, ll _h) {
    mx = _v;
    his = _h;
  }
};

struct Tag {
  ll t1, t2;
  Tag() { t1 = 0, t2 = -inf; }
  Tag(ll _t1, ll _t2) {
    t1 = _t1;
    t2 = _t2;
  }
  bool Empty() {
    return !t1 && (t2 == -inf);
  }
};

Info operator + (Info x, Info y) {
  return Info(max(x.mx, y.mx), max(x.his, y.his));
}
Info& operator += (Info &x, Tag y) {
  return x = Info(x.mx + y.t1, max(x.his, x.mx + y.t2));
}
Tag& operator += (Tag &x, Tag y) {
  return x = Tag(x.t1 + y.t1, max(x.t2, x.t1 + y.t2));
}

#define ls (o << 1)
#define rs (o << 1 | 1)

struct SGT {
  Info info[kS];
  Tag tag[kS];
  void Clear() {
    fill_n(info, 4 * n + 3, Info());
    fill_n(tag, 4 * n + 3, Tag());
  }
  void Up(int o) { info[o] = info[ls] + info[rs]; }
  void Adt(int o, Tag t) { info[o] += t, tag[o] += t;}
  void Dn(int o) {
    if(!tag[o].Empty()) {
      Adt(ls, tag[o]);
      Adt(rs, tag[o]);
      tag[o] = Tag();
    }
  }
  void Modify(int o, int l, int r, int x, ll v) {
    if(l == r) {
      info[o].mx = v;
      info[o].his = max(info[o].his, v);
      return ;
    }
    Dn(o);
    int mid = (l + r) >> 1;
    if(mid >= x) Modify(ls, l, mid, x, v);
    else Modify(rs, mid + 1, r, x, v);
    Up(o);
  }
  void Erase(int o, int l, int r, int x) {
    if(l == r) return void(info[o] = Info());
    Dn(o);
    int mid = (l + r) >> 1;
    if(mid >= x) Erase(ls, l, mid, x);
    else Erase(rs, mid + 1, r, x);
    Up(o);
  }
} sgt;

struct DSU {
  int fa[kN];
  void Init() {
    iota(fa + 1, fa + n + 2, 1);
  }
  int Find(int x) {
    return (fa[x] == x) ? x : (fa[x] = Find(fa[x]));
  }
  void Cover(int l, int r, ull v) {
    for(int i = Find(l); i <= r; i = fa[i] = Find(i + 1)) {
      res[i] = v;
    }
  }
} dsu;

ull Solve1(int L) {
  static pair<int, int> tmp[kN];
  for(int i = 1; i <= n - L + 1; i++) {
    tmp[i] = make_pair(s[i + L - 1] - s[i - 1], i);
  }
  dsu.Init();
  sort(tmp + 1, tmp + n - L + 2, greater<> ());
  for(int i = 1; i <= n - L + 1; i++) {
    int v, p;
    tie(v, p) = tmp[i];
    dsu.Cover(p, p + L - 1, v);
  }
  ull ans = 0;
  for(int i = 1; i <= n; i++) {
    ans ^= (res[i] * i);
  }
  return ans;
}

ull Solve(int L, int R) {
  sgt.Clear();
  ull ans = 0;
  for(int i = n - L + 1; i >= n - R + 1; i--) {
    sgt.Modify(1, 1, n, i, s[n] - s[i - 1]);
  }
  for(int i = n; i; i--) {
    if(i >= L) {
      sgt.Modify(1, 1, n, max(i - R + 1, 1), s[i] - s[max(i - R, 0)]);
      sgt.Modify(1, 1, n, i - L + 1, -inf);
    }
    res[i] = sgt.info[1].his;
    ans ^= (res[i] * i);
    sgt.Erase(1, 1, n, i);
    sgt.Adt(1, Tag(-a[i], max(-a[i], 0)));
  }
  return ans;
}

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> n;
  for(int i = 1; i <= n; i++) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  cin >> q;
  while(q--) {
    int L, R;
    cin >> L >> R;
    if(L == R) {
      cout << Solve1(L) << "\n";
    }else {
      cout << Solve(L, R) << "\n";
    }
  }
  return 0;
}