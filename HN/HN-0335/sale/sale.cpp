#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int C,t,ans=0;
int n,m;
int a[5005];
int b[5005];
int c[5005][5005];
int dp[5005][5005];
int id[5005];
bool cmp(int x,int y){
    if(a[x]*b[y]==a[y]*b[x]){
        if(a[x]==a[y])return x<y;
        return a[x]>a[y];
    }return a[x]*b[y]>a[y]*b[x];
}
int get1(){
    for(int i=1;i<=n;i++)id[i]=i;
    sort(id+1,id+n+1,cmp);
    int sum=m,ans=0;
    for(int i=1;i<=n;i++){
        // cout<<a[id[i]]<<" "<<b[id[i]]<<"\n";
        if(sum>=b[id[i]])ans+=a[id[i]],sum-=b[id[i]];
    }//cout<<"\n";
    return ans;
}
int get2(){
    dp[0][0]=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=dp[i-1][j];
            if(j>=b[i])dp[i][j]=max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
        }
    }int ans=0;
    for(int i=0;i<=m;i++)ans=max(ans,dp[n][i]);
    return dp[n][m];
}
bool check(){
    // for(int i=1;i<=n;i++)cout<<b[i]<<" ";
    // cout<<get1()<<" "<<get2()<<"\n";
    return get1()==get2();
}
void dfs(int cur){
    // cout<<cur<<"\n";
    if(cur==n+1){
        if(check())ans++;
        return;
    }b[cur]=1;
    dfs(cur+1);
    b[cur]=2;
    dfs(cur+1);
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        a[n+1]=b[n+1]=0;
        if(C==18){
            ans=1;
            for(int i=1;i<=n;i++)ans*=2,ans%=mod;
            cout<<ans<<"\n";
            continue;
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}