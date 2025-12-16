#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
#define PII pair<ll, ll>
#define xx first
#define yy second
#define rep(i, l, r) for(int i = (l); i <= (r); i ++)
#define per(i, r, l) for(int i = (r); i >= (l); i --)
const int N = 5e4 + 10;
const ll INF = 1e12;
int n, q;
ll a[N], ans, s[N];
struct TRY{
    int idx;
    struct node{
        ll mx = -INF;
        int lc, rc;
    }tr[N * 200];
    void up(int k){
        tr[k].mx = max(tr[tr[k].lc].mx, tr[tr[k].rc].mx);
    }
    void update(int &k, int l, int r, int pos, ll x){
        if(!k)k = ++ idx;
        if(l == r){
            tr[k].mx = max(tr[k].mx, x);
            return;
        }
        int mid = l + r >> 1;
        if(pos <= mid)update(tr[k].lc, l, mid, pos, x);
        else update(tr[k].rc, mid + 1, r, pos, x);
        up(k);
    }
    ll ask(int k, int l, int r, int L, int R){
        if(!k)return -INF;
        if(l >= L && r <= R)return tr[k].mx;
        int mid = l + r >> 1;
        ll ans = -INF;
        if(l <= mid)ans = max(ans, ask(tr[k].lc, l, mid, L, R));
        if(r > mid)ans = max(ans, ask(tr[k].rc, mid + 1, r, L, R));
        return ans;
    }
}ty;
struct TR{
    #define lc (k * 2)
    #define rc (k * 2 + 1)
    #define mid (tr[k].l + tr[k].r >> 1)
    struct node{
        int rt, l, r;
    }tr[N * 4];
    void build(int k, int l, int r){
        tr[k].l = l, tr[k].r = r;
        if(l == r)return;
        build(lc, l, mid);
        build(rc, mid + 1, r);
    }
    void update(int k, int l, int r, PII x){
        if(tr[k].l >= l && tr[k].r <= r){
            ty.update(tr[k].rt, 1, n, x.xx, x.yy);
            return;
        }
        if(l <= mid)update(lc, l, r, x);
        if(r > mid)update(rc, l, r, x);
    }
    ll ask(int k, int pos, int l, int r){
        ll ans = ty.ask(tr[k].rt, 1, n, l, r);
        if(tr[k].l == tr[k].r)return ans;
        if(pos <= mid)ans = max(ans, ask(lc, pos, l, r));
        else ans = max(ans, ask(rc, pos, l, r));
        return ans;
    }
}tr;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    rep(i, 1, n){
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    tr.build(1, 1, n);
    rep(i, 1, n)
        rep(j, i, n)
            tr.update(1, i, j, {j - i + 1, s[j] - s[i - 1]});
    cin >> q;
    while(q --){
        int l, r;
        cin >> l >> r;
        ull ans = 0;
        rep(i, 1, n)
            ans ^= 1ull * i * (ull)(tr.ask(1, i, l, r));
        cout << ans << '\n';
    }
    return 0;
}