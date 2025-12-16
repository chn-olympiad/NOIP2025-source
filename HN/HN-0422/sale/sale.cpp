#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5;
int c,t,n,m;
ll x[N];
struct node{
    ll a,id,w;
    bool operator < (const node &u) const{
        if(a*u.w!=u.a*w) return a*u.w>u.a*w;
        if(a!=u.a) return a>u.a;
        return id<u.id;
    }
}y[N];
ll p[N],dp[N],ans;
void dfs(int step){
    if(step>n){
        for(int j=0;j<=m;j++) dp[j]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=p[i];j--) dp[j]=max(dp[j],dp[j-p[i]]+x[i]);
        }
        for(int i=1;i<=n;i++) y[i].a=x[i],y[i].id=i,y[i].w=p[i];
        sort(y+1,y+n+1);
        ll f=m,sum=0,maxn=0;
        for(int i=1;i<=n&&f;i++){
            if(y[i].w<=f){
                f-=y[i].w;
                sum+=y[i].a;
            }
        }
       // for(int i=1;i<=n;i++) cout<<p[i]<<' ';
        for(int i=0;i<=m;i++) maxn=max(maxn,dp[i]);
        //cout<<'\n'<<sum<<' '<<maxn<<'\n';
        if(sum==maxn) ans++;
        return;
    }
    p[step]=1;
    dfs(step+1);
    p[step]=2;
    dfs(step+1);
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i];
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
