#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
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
const ll N = 50005, B = 20;
ll n,m,qs;
ll a[N];
ll b[B][N], c[B][B][N];
ll h,t, q[N], mx[N];
pair<ll,ll> p[N];
ll fa[N], val[N];
ll find(ll x){
    if (fa[x]==x) return x;
    return fa[x] = find(fa[x]);
}
void solve(ll *f,ll L,ll R){
    ll i,j;
    h = 1, t = 0;
    fr(i,0,n){
        while (h<=t && i-q[h]>R-L) h++;
        while (h<=t && a[i]>a[q[t]]) t--;
        q[++t] = i;
        if (i>=R-L) mx[i-(R-L)] = a[q[h]];
    }
    ll s = 0;
    fr(i,0,n-L) p[++s] = make_pair(mx[i+L]-a[i],i);
    sort(p+1,p+1+s);
    fr(i,0,n) f[i] = 0, fa[i] = i;
    rfr(i,s,1){
        ll l = p[i].second+1, r = p[i].second+L, v = p[i].first;
        for (ll x=p[i].second; x<=r; x=find(x)) Max(f[x],v);
    }
    s = 0;
    // rfr(i,n,L) p[++s] = make_pair(a[i]-mx[i-R]);
}
int main(){
    // freopen(".in","r",stdin);
    // freopen(".out","w",stdout);
    ll i,j;
    read(n), read(qs);
    fr(i,1,n) read(a[i]), a[i] += a[i-1];
    for (i=0; (1<<i)<=n; i++) solve(b[i],1<<i,1<<(i+1));
    return 0;
}
//g++ query.cpp -o a -Wall -O2 