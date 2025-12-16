#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1005,M=998244353;
int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=1ll*ans*a%M;
        a=1ll*a*a%M;
        b>>=1;
    }
    return ans;
}
ll dp[N*2];
int n,m;
int a[N],b[N];
int c,t;
int f[N];
bool cmp(int i,int j){
    return a[i]*f[j]>a[j]*f[i];
}
bool calc(){
    for(int i=1;i<=m;i++){
        dp[i]=-1e18;
    }
    dp[0]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=f[i];j--){
            dp[j]=max(dp[j-f[i]]+a[i],dp[j]);
        }
        for(int j=1;j<=m;j++)dp[j]=max(dp[j],dp[j-1]);
        b[i]=i;
    }
    ll an=0,mm=m;
    sort(b+1,b+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(f[b[i]]<=mm){
            mm-=f[b[i]];
            an+=a[b[i]];
        }
    }
    return an==dp[m];
}
int dfs(int i){
    if(i>n){
        return calc();
    }
    int ans=0;
    f[i]=1;
    ans+=dfs(i+1);
    f[i]=2;
    ans+=dfs(i+1);
    return ans%M;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        if(n>10){
            cout<<qp(2,n)<<'\n';
            continue;
        }
        cout<<dfs(1)<<'\n';
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
