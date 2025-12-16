#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+5,mod=998244353;
int c,t,n,m,a[maxn];
int w[maxn],ans;
long long dp[maxn<<1];
struct aaa{
    int id,v,w;
}f[maxn];
bool cmp(aaa x,aaa y){
    if(x.v/x.w!=y.v/y.w){
        return x.v/x.w>y.v/y.w;
    }
    if(x.v!=y.v){
        return x.v>y.v;
    }
    return x.id<y.id;
}
void dfs(int x){
    if(x>n){
        long long maxi=0,sum=0;
        int mf=m;
        for(int i=0;i<=m;i++){
            dp[i]=0;
        }
        for(int i=1;i<=n;i++){
            f[i]={i,a[i],w[i]};
            for(int j=m;j>=w[i];j--){
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
        }
        sort(f+1,f+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(mf>=f[i].w){
                mf-=f[i].w;
                sum+=f[i].v;
            }
        }
        for(int j=0;j<=m;j++){
            maxi=max(maxi,dp[j]);
        }
        ans+=(maxi==sum);
        return;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
}
void dd1(){
    cin>>n>>m;
    ans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    dfs(1);
    cout<<ans<<"\n";
}
void dd2(){
    cin>>n>>m;
    ans=1;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        ans=(ans<<1)%mod;
    }
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c<=5){
        while(t--){
            dd1();
        }
        return 0;
    }
    cin>>c>>t;
    if(c==0){
        while(t--){
            dd2();
        }
        return 0;
    }
    return 0;
}
