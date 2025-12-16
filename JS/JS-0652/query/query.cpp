#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define INF LLONG_MAX
#define rep(i,s,t) for(ll i = s;i <= t;++i)
#define per(i,t,s) for(ll i = t;i >= s;--i)
const ll N = 5e5 + 5;
ll n;
ll q;
ull ans;
ll a[N] = {};
ll sum[N] = {};
class segment_tree
{
private:
    struct node
    {
        ll l;
        ll r;
        ll tag = -INF;
        ll maxn = -INF;
    };
    node t[N];
    inline ll lson(ll p)
    {
        return p << 1;
    }
    inline ll rson(ll p)
    {
        return p << 1 | 1;
    }
    inline void push_up(ll p)
    {
        t[p].maxn = max(t[lson(p)].maxn,t[rson(p)].maxn);
    }
    inline void push_down(ll p)
    {
        if(t[p].tag != -INF)
        {
            t[lson(p)].maxn = max(t[lson(p)].maxn,t[p].tag);
            t[lson(p)].tag = max(t[lson(p)].tag,t[p].tag);
            t[rson(p)].maxn = max(t[rson(p)].maxn,t[p].tag);
            t[rson(p)].tag = max(t[rson(p)].tag,t[p].tag);
            t[p].tag = -INF;
        }
    }
public:
    inline void build(ll p,ll l,ll r)
    {
        t[p].l = l;
        t[p].r = r;
        if(l == r)
        {
            t[p].tag = -INF;
            t[p].maxn = -INF;
            return;
        }
        ll mid = (l + r) >> 1;
        build(lson(p),l,mid);
        build(rson(p),mid + 1,r);
        push_up(p);
    }
    inline void update(ll p,ll l,ll r,ll k)
    {
        if(l <= t[p].l && t[p].r <= r)
        {
            t[p].tag = max(t[p].tag,k);
            t[p].maxn = max(t[p].maxn,k);
            push_down(p);
            return;
        }
        ll mid = (t[p].l + t[p].r) >> 1;
        if(l <= mid)
            update(lson(p),l,r,k);
        if(r > mid)
            update(rson(p),l,r,k);
        push_up(p);
    }
    inline ll query(ll p,ll l,ll r)
    {
        if(l <= t[p].l && t[p].r <= r)
            return t[p].maxn;
        if(r < t[p].l || t[p].r < l)
            return -INF;
        push_down(p);
        ll ans = -INF;
        ll mid = (t[p].l + t[p].r) >> 1;
        if(l <= mid)
            ans = max(ans,query(lson(p),l,r));
        if(mid < r)
            ans = max(ans,query(rson(p),l,r));
        return ans;
    }
};
segment_tree t;
inline void openfile(string s)
{
    freopen((s + ".in").c_str(),"r",stdin);
    freopen((s + ".out").c_str(),"w",stdout);
}
int main()
{
    openfile("query");
    cin >> n;
    rep(i,1,n)
        cin >> a[i];
    rep(i,1,n)
        sum[i] = sum[i - 1] + a[i];
    cin >> q;
    rep(o,1,q)
    {
        ans = 0;
        t.build(1,1,n);
        ll l = 0;
        ll r = 0;
        cin >> l >> r;
        rep(len,l,r)
        {
            rep(i,1,n - len + 1)
            {
                ll j = i + len - 1;
                ll tmp = sum[j] - sum[i - 1];
                t.update(1,i,j,tmp);
            }
        }
        rep(i,1,n)
            ans ^= (ull)(i * t.query(1,i,i));
        cout << ans << "\n";
    }
    return 0;
}
