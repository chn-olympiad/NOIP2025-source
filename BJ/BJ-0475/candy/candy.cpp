#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+1,M=2e4+1,INF=1e9;
int n,m,a[N][2],dp[M],rin=INF;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1];
        rin=min(rin,a[i][0]);
    }
    if(m>10000)cout<<m/rin<<'\n',exit(0);
    dp[0]=0;
    for(int j=1;j<=n;j++){
        for(int i=a[j][0]+a[j][1];i<=m;i++){
            dp[i]=max(dp[i],dp[i-a[j][0]-a[j][1]]+2);
        }
        for(int i=m;i>=a[j][0];i--){
            dp[i]=max(dp[i],dp[i-a[j][0]]+1);
        }
    }
    cout<<dp[m]<<'\n';
    return 0;
}