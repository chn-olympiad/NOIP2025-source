#include<bits/stdc++.h>
using namespace std;
#define ll int
const ll inf = 1e9;
#define Max(x,y) x = max(x,y)
#define Min(x,y) x = min(x,y)
#define fr(i,l,r) for (i=(l); i<=(r); i++)
#define rfr(i,l,r) for (i=(l); i>=(r); i--)
template<typename T>inline void read(T &n){
    T w = 1; n = 0; char ch = getchar();
    while (!isdigit(ch) && ch!=EOF){
        if (ch=='-') w = -1;
        ch = getchar();
    }
    while (isdigit(ch) && ch!=EOF){
        n = n*10 + ch-'0';
        ch = getchar();
    }
    n *= w;
}
const ll N = 8005, D = 805;
ll n,m;
ll tms, sz[N], lf[N], rh[N], dep[N];
ll ft[N][D];
vector<ll> e[N];
ll f[N][D], g[N][D], h[D][2], s[N][D], val[N];
struct BIT{
    ll n, t[N];
    void build(ll _n){
        ll i;
        n = _n;
        fr(i,0,n+1) t[i] = 0;
    }
    void add(ll l,ll r,ll v){
        for (l=l;l<=n; l+=l&-l) t[l] += v;
        for (r++;r<=n; r+=r&-r) t[r] -= v;
    }
    ll qry(ll x){
        ll ans = 0;
        for (;x; x-=x&-x) ans += t[x];
        return ans;
    }
}tr[D];
void dfs(ll x){
    sz[x] = 1, lf[x] = ++tms;
    for (auto go:e[x]) dep[go] = dep[x]+1, dfs(go);
    rh[x] = tms;
}
void ins(ll y){
    ll i;
    fr(i,0,m){
        h[i][1] = max(h[i][1]+f[y][i],h[i][0]+g[y][i+1]);
        h[i][0] += f[y][i];
    }
}
void src(ll x,ll rt){
    ll d = dep[x]-dep[rt]+1, val = tr[d].qry(lf[x])+(d-1)*d;
    Max(f[rt][d],g[x][d]+val);
    // printf("%lld --> %lld : %lld , val = %lld\n",x,rt,g[x][d]+val,val);
    for (auto go:e[x]) src(go,rt);
}
void work(){
    ll i,j;
    read(n), read(m), m++;
    fr(i,1,n) e[i].clear();
    fr(i,2,n){
        ll x; read(x);
        ft[i][1] = x, ft[i][0] = i;
        e[x].push_back(i);
    }
    fr(i,1,n) fr(j,2,m) ft[i][j] = ft[ft[i][j-1]][1];
    tms = 0, dfs(1);
    // ll mxd = 0;
    // fr(i,1,n) Max(mxd,dep[i]);
    // printf("mxd = %lld\n",mxd);
    memset(f,0,sizeof(f)), memset(g,0,sizeof(g));
    fr(i,0,m) tr[i].build(n);
    rfr(i,n,1){
        m = dep[i]+1;
        // printf("\n\ni = %lld\n",i);
        for (auto go:e[i]) fr(j,0,m) s[i][j] += f[go][j];
        for (auto go:e[i]) fr(j,0,m) s[go][j] = s[i][j]-f[go][j];
        fr(j,0,m) s[i][j] = 0;
        for (auto go:e[i])
            fr(j,0,m) tr[j].add(lf[i]+1,rh[i],f[go][j]), tr[j].add(lf[go],rh[go],-f[go][j]);
        memset(h,0,sizeof(h));
        fr(j,0,m) f[i][j] = h[j][0] = j;
        for (auto go:e[i]){
            ins(go);
            fr(j,0,m) f[i][j] += f[go][j];
        }
        fr(j,0,m) g[i][j] = max(h[j][0],h[j][1]);
        src(i,i);
        // fr(j,0,m) printf("f[%lld] = %lld\n",j,f[i][j]);
        // putchar('\n');
        // fr(j,0,m) printf("g[%lld] = %lld\n",j,g[i][j]);
    }
    ll ans = f[1][1]; printf("%d\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    double stt = clock();
    ll qt; read(qt);
    while (qt--) work();
    stt = (clock()-stt)/CLOCKS_PER_SEC*1000;
    fprintf(stderr,"Times : %.3fms\n",stt);
    return 0;
}
//g++ tree.cpp -o a -Wall -O2 