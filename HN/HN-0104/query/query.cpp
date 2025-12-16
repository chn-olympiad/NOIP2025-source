#include<bits/stdc++.h>
#define int long long
#define ls p<<1
#define rs p<<1|1
#define reg register
#define For(i,l,r) for(reg int i=l;i<=r;++i)
#define FOR(i,r,l) for(reg int i=r;i>=l;--i)
#define mod 998244353
#define inf -1e9

using namespace std;

const int N = 1e5 + 10;

struct Seg {
  int l, r, mx, tag; 
} Ans[N * 4];

int n, sum[N], s, a[N], q;

void Pushup(int p) {
  Ans[p].mx = max(Ans[ls].mx, Ans[rs].mx);
}

void pushdown(int p) {
  if(Ans[p].tag != inf) {
    Ans[p].mx = max(Ans[p].mx, Ans[p].tag);
    Ans[ls].mx = max(Ans[ls].mx, Ans[p].tag);
    Ans[rs].mx = max(Ans[rs].mx, Ans[p].tag);
    Ans[ls].tag = max(Ans[ls].tag, Ans[p].tag);
    Ans[rs].tag = max(Ans[rs].tag, Ans[p].tag);
    Ans[p].tag = inf;
  }
}

void Build(int p, int l, int r) {
  Ans[p].l = l, Ans[p].r = r;
  Ans[p].mx = Ans[p].tag = inf;
  if(l == r) return ;
  int mid = l + r >> 1;
  Build(ls, l, mid);
  Build(rs, mid + 1, r);
}

void upd(int p, int l, int r, int k) {
  if(l <= Ans[p].l && Ans[p].r <= r) {
    Ans[p].mx = max(Ans[p].mx, k);
    Ans[p].tag = max(Ans[p].tag, k);
    return ;
  }
  pushdown(p);
  int mid = Ans[p].l + Ans[p].r >> 1;
  if(l <= mid) upd(ls, l, r, k);
  if(r > mid) upd(rs, l, r, k);
  Pushup(p);
}

int Qry(int p, int x) {
  int ans = inf;
  if(Ans[p].l == Ans[p].r) return Ans[p].mx;
  int mid = Ans[p].l + Ans[p].r >> 1;
  pushdown(p);
  if(x <= mid) ans = max(ans, Qry(ls, x));
  else ans = max(ans, Qry(rs, x));
  return ans;
}

signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  cin >> n;
  For(i,1,n) {
    cin >> a[i];
    sum[i] = sum[i-1] + a[i];
  }
  cin >> q;
  while(q--) {
    int l, r, len;
    unsigned long long ans = 0;
    cin >> l >> r; len = r - l + 1;
    Build(1, 1, n);
    For(i,1,n) {
      For(j,i+l-1,min(n, i+r-1)) {
        if(i+l-1 > n) break;
        upd(1, i, j, sum[j] - sum[i-1]);
      }
    }
    For(i,1,n) {
      int k = Qry(1, i);
      ans ^= (i * k);
    }
    cout << ans << '\n';
  }
  return 0;
}