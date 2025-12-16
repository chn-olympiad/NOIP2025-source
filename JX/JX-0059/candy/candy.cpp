#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+10,M=1e6+10;
ll n,m,ans,cnt,a[M],b[M];
ll f[N][N];
bool st[M];
struct P{
    ll id,u,d,t;
    bool operator < (const P& x) const{
        if(u*x.d==x.u*d) return t<x.t;
        return u*x.d < x.u*d;
    }
}p[M];
int main(){
    // ios::sync_with_stdio(0);
    // cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(!((__int128)n*m>1e8) && (__int128)n*m<=1e8/m){
    for(int i=1; i<=n; i++){
        scanf("%lld%lld",&a[i],&b[i]);
        for(int k=0; k<=m; k++){
            f[i][k]=f[i-1][k];
            for(int j=0; j<=m; j++){
                ll w=j/2*(a[i]+b[i]) + j%2*a[i];
                if(k>=w) f[i][k]=max(f[i][k], f[i-1][k-w]+j);
                else break;
            }
        }
    }
    cout<<f[n][m];
    }
    else{
    for(int i=1; i<=n; i++){
        scanf("%lld%lld",&a[i],&b[i]);
        p[++cnt]={i, a[i], 1, 1};
        p[++cnt]={i, a[i]+b[i], 2, 2};
        p[++cnt]={i, b[i], 1, 3};
    }
    sort(p+1,p+cnt+1);
    for(int i=1; i<=cnt; i++){
        ll id=p[i].id, u=p[i].u, d=p[i].d, typ=p[i].t;
        //printf("%lld %lld %lld\n",id,u,d);
        if(typ==2){
           ll t=m/u; 
           ans+=t*2, m-=t*u;
        }
        else if(typ==1){
            st[id]=1;
            if(m>=u) m-=u,ans++;
        }
        else if(typ==3){
            if(st[id] && m>=u) m-=u,ans++;
        }
        //printf("%lld %lld\n",m,ans);
    }
    cout<<ans;
    }
    return 0;
}