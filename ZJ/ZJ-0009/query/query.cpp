#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll inf = 1e18;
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
ll h,t, q[N], v[N], mx[N];
pair<ll,ll> p[N];
ll fa[N], val[N];
ll f[N], g[N];
ll find(ll x){
    if (fa[x]==x) return x;
    return fa[x] = find(fa[x]);
}
void solve(ll *f,ll L,ll R){
    // printf("solve %lld %lld\n",L,R);
    ll i,s;
    fr(i,1,n) f[i] = -inf, val[i] = -inf;
    h = 1, t = 0;
    fr(i,0,n) fa[i] = -inf;
    fr(i,0,n+(R-L)){
        if (i<=n){
            while (h<=t && a[i]>v[t]) t--;
            q[++t] = i, v[t] = a[i];
        }
        if (i>=R-L){
            if (h<=t && i-q[h]>R-L) h++;
            mx[i-(R-L)] = v[h];
        }
    }
    // s = 0;
    // fr(i,0,n) val[i] = -inf;
    fr(i,0,n-L) Max( val[i+1] , mx[i+L]-a[i] );// p[++s] = make_pair(mx[i+L]-a[i],i);
    // sort(p+1,p+1+s);
    // fr(i,0,n+1) f[i] = -inf, fa[i] = i;
    // h = 1, t = 0;
    // fr(i,1,n){
    //     // printf("%lld : val = %lld\n",i,val[i]);
    //     while (h<=t && q[h]+L-1<i) h++;
    //     while (h<=t && val[i]>val[q[t]]) t--;
    //     q[++t] = i;
    //     Max(f[i],val[q[h]]);
    //     // ll l = p[i].second+1, r = min(n,p[i].second+L), v = p[i].first;
    //     // printf("%lld ~ %lld : %lld\n",l,r,v);
    //     // for (ll x=l; x<=r; x=find(x)) Max(f[x],v), fa[x] = x+1;
    // }
    // printf("___\n");
//__________________________________________________________________________
    h = 1, t = 0;
    rfr(i,n,-(R-L)){
        if (i>=0){
            while (h<=t && a[i]<v[t]) t--;
            q[++t] = i, v[t] = a[i];
        }
        if (i<=n-(R-L)){
            if (h<=t && q[h]>i+(R-L)) h++;
            mx[i+(R-L)] = v[h];
        }
    }
    // fr(i,0,n) val[i] = -inf;
    rfr(i,n,L) Max( val[i-L+1] , a[i]-mx[i-L] );
    // s = 0;
    // rfr(i,n,L) p[++s] = make_pair(a[i]-mx[i-L],i);
    // sort(p+1,p+1+s);
    // fr(i,0,n+1) fa[i] = i;
    // putchar('\n');
    h = 1, t = 0;
    fr(i,1,n){
        // printf("%lld : val = %lld\n",i,val[i]);
        if (h<=t && q[h]+L-1<i) h++;
        while (h<=t && val[i]>v[t]) t--;
        q[++t] = i, v[t] = val[i];
        Max(f[i],v[h]);
    // rfr(i,s,1){
        // ll l = max(0ll,p[i].second-L+1), r = p[i].second, v = p[i].first;
        // printf("%lld ~ %lld : %lld\n",l,r,v);
        // for (ll x=l; x<=r; x=find(x)) Max(f[x],v), fa[x] = x+1;
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ll i,j,k;
    read(n);
    fr(i,1,n) read(a[i]), a[i] += a[i-1];
    for (m=0; (1<<m)<=n; m++); m-=2;
    fr(i,0,m){
        solve(b[i],1<<i,1<<(i+1));
    }
    memset(c,-0x3f,sizeof(c));
    fr(i,0,m){
        fr(j,1,n) c[i][i][j] = b[i][j];
        fr(j,i+1,m) fr(k,1,n) c[i][j][k] = max(c[i][j-1][k],b[j][k]);
    }
    read(qs);
    while (qs--){
        ll l,r,L,R;
        read(l), read(r);
        // printf("%lld %lld\n",l,r);
        if (2*l>=r) solve(f,l,r);
        else {
            for (L=0; (1<<L)<l; L++);
            for (R=0; (1<<R)<=r; R++); R-=2;
            fr(i,1,n) f[i] = c[L][R][i];
            if ((1<<L)!=l){
                solve(g,l,(1<<L));
                fr(i,1,n) Max(f[i],g[i]);
            }
            if ((1<<R+1)!=r){
                // assert((1<<R+1)<=r && (1<<R+1)*2>=r);
                solve(g,(1<<R+1),r);
                fr(i,1,n) Max(f[i],g[i]);
            }
        }
        ull ans = 0;
        fr(i,1,n){
            // printf("%lld ",f[i]);
            ull x = i, y = f[i];
            ans ^= x*y;
        }
        // putchar('\n');
        cout<<ans<<endl;
    }
    return 0;
}
//g++ query.cpp -o a -Wall -O2 