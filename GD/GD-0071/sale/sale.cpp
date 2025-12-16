#include <bits/stdc++.h>

using namespace std;

#define int long long

#define fileio(x,y) freopen(x,"r",stdin),freopen(y,"w",stdout)
#define tup tuple<int,int,int>
#define pii pair<int,int>
#define fir(x) get<0>(x)
#define sec(x) get<1>(x)
#define thr(x) get<2>(x)
#define bit(x) bitset<x>
#define pb emplace_back
#define i12 __int128_t
#define mt make_tuple
#define mp make_pair
#define LL long long

const int   mod=998244353;
const int   maxn=5e3+10;
const int   inv2=(mod+1)/2;

tup b[maxn];
pii c[maxn];
int a[maxn],f[maxn];
int n,m;

int power(int a,int b,int p) { int tar=1; for(; b; b>>=1,a=1ll*a*a%p) if(b&1) tar=1ll*tar*a%p; return tar; }

void work()
{
    /* Code */
    cin>>n>>m; int tar=power(2,n,mod); 
    for(int i=1; i<=n; i++) cin>>a[i],a[i]*=2,c[i]=mp(a[i],i-1);
    bool spe=true; for(int i=1; i<=n; i++) spe&=(a[i]==a[1]);
    if(spe) { cout<<tar<<'\n'; return; }
    sort(c+1,c+n+1,greater<pii>());
    for(int i=0; i<(1<<n); i++)
    {
        for(int j=0; j<n; j++) b[j+1]=mt(a[j+1]/(1+((i>>j)&1)),a[j+1],-j);
        sort(b+1,b+n+1,greater<tup>()); int tm=m,val=0,val2=0;
        for(int j=1; j<=n; j++)
            if(tm>=(1+((i>>(-thr(b[j])))&1)))
                tm-=(1+((i>>(-thr(b[j])))&1)),
                val+=sec(b[j]);
        for(int j=1; j<=n; j++)
            for(int k=m; k>=1+((i>>(j-1))&1); k--)
                f[k]=max(f[k],f[k-(1+((i>>(j-1))&1))]+a[j]);
        for(int j=1; j<=m; j++) val2=max(val2,f[j]),f[j]=0;
        if(val!=val2) tar--;
    }
    cout<<(tar%mod+mod)%mod<<'\n';
    return;
}

signed main()
{
    fileio("sale.in","sale.out");
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin>>t>>t;
    while(t--) work();
    return 0;
} // Cellinia Texas.