#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<typename T>
T read(){T x;cin>>x;return x;}

constexpr const int N = 8050;
int n, m, val[N], dep[N], mdep[N];
vector<int> e[N];
void calc_dep(int u,int fa){
    dep[u] = dep[fa]+1;
    mdep[u] = dep[u];
    for(auto v : e[u]){
        if(v == fa) continue;
        calc_dep(v, u);
        mdep[u] = max(mdep[v], mdep[u]);
    }
}
int cnt = 0, ans;
void dfs(int u, int fa){
    if(dep[u] == mdep[u]){
        // leaf
        //cout<<u<<" is a leaf"<<endl;
        if(cnt == 0) ans++;
        val[u] = cnt++;
        return ;
    }
    cnt = 0;
    for(auto v : e[u]){
        if(v == fa) continue;
        dfs(v, u);
        val[u] = max(val[v]+1, val[u]);
    }
    cnt = 0;
    ans += val[u]+1;
}
void solve(){
    cin>>n>>m;
    memset(val, 0, sizeof val);
    cnt = 0, ans = 0;
    for(int i = 1; i <= n; i++)
        e[i].clear();
    //cout<<"______"<<endl;
    for(int i = 2; i <= n; i++){
        int x; cin>> x;
        e[i].emplace_back(x);
        e[x].emplace_back(i);
    }
    calc_dep(1, 0);
    dfs(1, 0);/*
    for(int i = 1; i <= n; i++)
        cout<<dep[i]<<' ';cout<<endl;
    for(int i = 1; i <= n; i++)
        cout<<mdep[i]<<' ';cout<<endl;
    for(int i = 1; i <= n; i++)
        cout<<val[i]<<' ';cout<<endl;*/
    cout<<ans<<endl;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
// 1 2 3 1 3 1 3
//

/*
you ji
luogu: terabyte_connection
I want to go to MiHuoXingWeiDaShang
Day -1
21:30 Playing SummerPockets
22:30 continue SummerPockets
22:45 continue SummerPockets and I finish a line
23:15 Bathing and Sleep

Day 0
shuo yao 6:45 qi lai, wo yi kou qi shui dao le 6:59
fa xian you ren qiao wo men wo hai yi wei shi su guan
7min shua ya xi lian shou shi dong xi
7:15 qu chi zao fan, chi de guo tie he xiao hun tun
7:46 dao le kao dian

!noip@Nov29,2025:dream


17:03 T1 wo hai yi wei shi dp, o yuan lai shi tan xing
17:17 T2 ta dao di zai shuo she me ne
10:04 T2 20pts
10:10 T2 ohh I forget how to write 0/1 bag!
11:00 T3 tan xin zha le
11:06 T4
she x_i wei zui jia de quan zhi
l, r sao yi bian, huo qu mei ge l~r de zhi
[l, r] de zui jia wei max
O( q(r-l)nlogn ) ka ka ye guo bu liao aaaaaaa
xian xie le zai shuo
11:47 hao xiao xi, SGT youyouyouyou zha le
12:16 tiao hao le, fa xian SGT chang shu baozha le fk!
12:22 hu nong wan bi
12:26 i find a pre to decrease the fu za du!
Use two SGT to wei hu value
and it will come to O( (MaxCoverArea)nlogn+qlogn )
probably i could get 25 pts and the max is n^2logn+qlogn
12:30 ohh it will MLE
struct SGT1{
    int val[N<<2];
    int nn;
    void init(int _n){ nn = _n;}
    // query the max
    void build(int id, int l, int r) {return ;}
    void update(){}
};
unordered_map<int, SGT1> ub;
probably like this
E = 100 + 20 + 10 +5 = 135 AFO
I want to continue SummerPockets because I haven't get the Pockets Ending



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

struct SGT1{
    vector<ll> a, e;
    int nn;
    void init(int _n){
        nn = _n;
        a.resize(_n);
        v.reserve((_n<<2)+10);
    }
    // query the max
    void build(int id, int l, int r) {
        if( l == r) {
            e[id] = a[l];
            return ;
        }
        int mid = l+r>>1;
        build(id<<1, l, mid);
        build(id<<1|1, mid+1, r);
        e[id] = max(e[id<<1], e[id<<1|1]);
    }
    ll query(int id, int l, int r, int al, int ar){
        if(al <= l && r <= ar) return e[id];
        int mid = l+r>>1;
        ll res = inf;
        if(al <= mid) res = min(res, query(id<<1, l, mid, al, ar));
        if(ar > mid)  res = min(res, query(id<<1|1, mid+1, r, al, ar));
        return res;
    }
};
// pao li san
int cha[N], req[N];
unordered_map<int, SGT1> ub;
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
    while(q --){
        int l, r;
        cin>>l>>r;
        cha[l]++;
        cha[r+1]--;
    }
    for(int i = 1; i <= n; i++)
        cha[i] += cha[i-1];
    // xu yao cha xun de di fang
    // xie bu wanl e
    return 0;
}
// 1 2 3 1 3 1 3
//
I want to continue SummerPockets because I haven't get the Pockets Ending
I want to continue SummerPockets because I haven't get the Pockets Ending
I want to continue SummerPockets because I haven't get the Pockets Ending
I want to continue SummerPockets because I haven't get the Pockets Ending



*/

