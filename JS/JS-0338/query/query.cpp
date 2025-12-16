#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
T read(){T x;cin>>x;return x;}

constexpr const int N = 5e4+100;
constexpr const ll inf = LONG_LONG_MIN;
int n, q, a[N], pre[N];
// qu jian xiu gai wei max, dan dian cha xun
// q(r-l)nlogn
struct SGT{
    ll val[N<<2], lazy[N<<2];
    int nn;
    void init(int _n){nn = _n;}
    void _rebuild(int id, int l, int r){
        lazy[id] = inf;
        if(l == r){
            val[id] = inf;
            return ;
        }
        int mid = l+r>>1;
        _rebuild(id<<1,  l,     mid);
        _rebuild(id<<1|1,mid+1, r);
        pushup(id);
    }
    void pushup(int id){ val[id] = max(val[id<<1],val[id<<1|1]);}
    void pushdown(int id,int l,int r){
        if(lazy[id] == inf) return ;
        val[id<<1]  = max(val[id<<1],   lazy[id]);
        val[id<<1|1]= max(val[id<<1|1], lazy[id]);
        lazy[id<<1]  = max(lazy[id], lazy[id<<1]  );
        lazy[id<<1|1]= max(lazy[id], lazy[id<<1|1]);
        lazy[id] = 0;
    }
    void _update(int id, int l, int r, int al, int ar, ll v){
        //cout<<"["<<l<<","<<r<<"]"<<endl;
        if(al <= l && r <= ar){
            val[id] = max(val[id], v);
            lazy[id] = max(lazy[id], v);
            //cout<<"set "<<l<<" as "<<v<<endl;
            return ;
        }
        int mid = l+r>>1;
        pushdown(id, l, r);
        if(al <= mid) _update(id<<1, l, mid, al, ar, v);
        if(ar > mid) _update(id<<1|1, mid+1, r, al, ar, v);
        pushup(id);
    }
    ll _query(int id,int l,int r,int pos){
        if(l == r) return val[id];
        int mid = l+r>>1;
        pushdown(id, l, r);
        if(pos <= mid) return _query(id<<1, l, mid, pos);
        else return _query(id<<1|1, mid+1, r, pos);
    }

    // interface
    void rebuild(){_rebuild(1, 1, nn);}
    void update(int l, int r, int v){ _update(1, 1, nn, l, r, v); }
    ll query(int pos){ return _query(1, 1, nn, pos); }
}segment;
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out","w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>>n;
    for(int i = 1; i <= n; i++){
        cin>>a[i];
        pre[i] = pre[i-1] + a[i];
    }
    cin>>q;
    segment.init(n);
    while(q--){
        int l, r;
        cin>>l>>r;
        segment.rebuild();
        for(int len = l; len <= r; len++){
            for(int l = 1; l+len-1 <= n; l++){
                int r = l+len-1;
                int s = pre[r]-pre[l-1];
                segment.update(l, r, s);
            }
        }
        unsigned long long ans = 0;
        for(int i = 1; i <= n; i++)
            ans ^= (ull)i*(ull)segment.query(i);
        cout<<ans<<endl;
    }
    return 0;
}
// 1 2 3 1 3 1 3
//
