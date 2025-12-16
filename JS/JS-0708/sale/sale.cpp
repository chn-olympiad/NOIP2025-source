#include <bits/stdc++.h>
using namespace std;
const int N=5009,MOD=998244353;
long long c,t,n,m,a[N],w[N],dp[109],temp[N],ans;
bool cmp(long long x,long long y){
    if(a[x]/(double)w[x]==a[y]/(double)w[y]){
        if(a[x]==a[y])return x<y;
        return a[x]>a[y];
    }
    return a[x]/(double)w[x]>a[y]/(double)w[y];
}
bool check(){
    memset(dp,0,sizeof dp);
    for(int i=1;i<=n;++i){
        for(int j=m;j>=w[i];--j){
            dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
        }
    }
    for(int i=1;i<=n;++i)temp[i]=i;
    sort(temp+1,temp+n+1,cmp);
    long long W=m,b=0;
    for(int i=1;i<=n;++i){
        if(w[temp[i]]<=W)W-=w[temp[i]],b+=a[temp[i]];
    }
    return b==dp[m];
}
void dfs(int p){
    if(p==n+1){
        if(check())ans++;
        return;
    }
    w[p]=1;
    dfs(p+1);
    w[p]=2;
    dfs(p+1);
}
void solve(){
    cin>>n>>m,ans=0;
    for(int i=1;i<=n;++i)cin>>a[i];
    dfs(1),cout<<ans<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
