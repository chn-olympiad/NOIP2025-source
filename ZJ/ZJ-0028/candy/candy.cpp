#include<bits/stdc++.h>
#define For(i,il,ir) for(int i=(il);i<=(ir);i++)
#define Rof(i,ir,il) for(int i=(ir);i>=(il);i--)
using namespace std;
typedef long long ll;
const int maxn=1e5+10;

int n;
ll m,mn=1e18,res;
ll x[maxn],y[maxn],f[maxn][2];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    scanf("%d%lld",&n,&m);
    For(i,1,n) scanf("%lld%lld",&x[i],&y[i]),mn=min(mn,x[i]+y[i]);
    sort(x+1,x+1+n);
    res=m/mn*2ll;

    For(i,1,n){
        m-=x[i];
        res=max(res,m/mn*2ll+(ll)i);
    }
    printf("%lld\n",res);
    return 0;
}