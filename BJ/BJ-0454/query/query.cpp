#include <bits/stdc++.h>
using namespace std;
#define fin(x) freopen(x,"r",stdin)
#define fout(x) freopen(x,"w",stdout)
#define int long long
#define uint unsigned long long
#define rep(i,n) for(int i = 1;i <= n;++i)
#define rpt(i,a,n) for(int i = a;i <= n;++i)
#define pre(i,n) for(int i = n;i;--i)
#define repg(i,u) for(int i = head[u];i;i = e[i].nxt)
bool St;
constexpr int N = 5e4 + 5,inf = 2e18;
int a[N],n,q,l,r;
uint res;
struct Seg{
    #define ls(u) (u << 1)
    #define rs(u) (u << 1 | 1)
    struct Tree{
        int mx,tag;
    }t[N<<2];
    void build(int u,int l,int r){
        t[u] = {-inf,-inf};
        if(l == r) return;
        int mid = (l + r) >> 1;
        build(ls(u),l,mid),build(rs(u),mid + 1,r);
    }
    inline void make_tag(int u,int tag){
        t[u].mx = max(t[u].mx,tag);
        t[u].tag = max(t[u].tag,tag);
    }
    inline void pushdown(int u){
        if(t[u].tag == -inf) return;
        make_tag(ls(u),t[u].tag),make_tag(rs(u),t[u].tag);
        t[u].tag = -inf;
    }
    void update(int u,int L,int R,int l,int r,int x){
        if(l <= L && R <= r) return make_tag(u,x);
        pushdown(u);
        int mid = (L + R) >> 1;
        if(l <= mid) update(ls(u),L,mid,l,r,x);
        if(r > mid) update(rs(u),mid + 1,R,l,r,x);
    }
    int query(int u,int l,int r,int pos){
        if(l == r) return t[u].mx;
        pushdown(u);
        int mid = (l + r) >> 1;
        if(pos <= mid) return query(ls(u),l,mid,pos);
        return query(rs(u),mid + 1,r,pos);
    }
}seg;
bool En;
signed main(){
//    fin(".in");
    fin("query.in"),fout("query.out");
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    rep(i,n) cin>>a[i],a[i] += a[i-1];
    seg.build(1,1,n);
    cin>>q>>l>>r;
    //q == 1
    rep(i,n) rpt(j,i + l - 1,min(n,i + r - 1)) seg.update(1,1,n,i,j,a[j] - a[i-1]);
    rep(i,n){
        uint x = (uint)i * seg.query(1,1,n,i);
        res ^= x;
    }
    cout<<res;
    cerr<<'\n'<<(&St - &En) / 1024.0 / 1024;
    cerr<<'\n'<<1.0 * clock() / CLOCKS_PER_SEC;
    return 0;
}
