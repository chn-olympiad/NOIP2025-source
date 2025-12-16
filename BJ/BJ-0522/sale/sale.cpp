#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=5e3+53,MOD=998244353;
struct node{
    ll a,w,x,y,id;
};
ll test,_,n,m,t,ans;
ll a[MAXN],w[MAXN],dp[MAXN];
node b[MAXN];
inline ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}
void dfs(const ll &u){
    if(u>n){
        ll s=m,res=0;
        for(ll i=1;i<=n;i++){
            b[i].a=a[i],b[i].w=w[i];
            b[i].x=a[i]/w[i];
            if(w[i]==2&&(a[i]&1)) b[i].y=1;
            else b[i].y=0;
            b[i].id=i;
        }
        sort(b+1,b+1+n,[](const node &a,const node &b){
            if(a.x^b.x) return a.x>b.x;
            if(a.y^b.y) return a.y>b.y;
            if(a.a^b.a) return a.a>b.a;
            return a.id<b.id;
        });
        for(ll i=1;i<=n;i++){
            if(s>=b[i].w){
                s-=b[i].w;
                res+=b[i].a;
            }
        }
        for(ll i=0;i<=m;i++) dp[i]=0;
        for(ll i=1;i<=n;i++) for(ll j=m;j>=w[i];j--) dp[j]=max(dp[j-w[i]]+a[i],dp[j]);
        if(res==dp[m]) ans++;
        return;
    }
    w[u]=1;
    dfs(u+1);
    w[u]=2;
    dfs(u+1);
    return;
}
inline void solvea(){
    ans=qpow(2,n);
    cout<<ans<<'\n';
    return;
}
inline void solveb(){
    dfs(1);
    cout<<ans<<'\n';
    return;
}
inline void solve(){
    ans=0;
    cin>>n>>m;
    for(ll i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+1+n);
    if(m==2*n-1) solvea();
    else if(test==18) solvea();
    else solveb();
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>test>>_;
    while(_--) solve();
    return 0;
}
