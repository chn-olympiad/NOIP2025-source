#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5;
int x[N],y[N],a[N];
int dm[N];
int n,m,ans=0;
void dfs(int xx,int sum){
    if(xx>n){
        int anss=0;
        for(int i=1;i<=n;i++){
            anss+=dm[i];
        }
        ans=max(ans,anss);
        return;
    }
    for(int i=0;;i++){
        if(sum+x[xx]*ceil(i/2.0)+y[xx]*(i/2)>m){
            break;
        }
        dm[xx]=i;
        dfs(xx+1,sum+x[xx]*ceil(i/2.0)+y[xx]*(i/2));
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    int sum=0;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        a[i]=x[i]+y[i];
        sum+=x[i];
    }
    if(n<=10){
        dfs(1,0);
        cout<<ans<<endl;
        return 0;
    }
    sort(a+1,a+n+1);
    int bb=0;
    bb=(m/a[1])*2;
    m%=a[1];
    vector<int>dp(m+1);
    cout<<m<<endl;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=x[i];j--){
            dp[j]=max(dp[j],dp[j-x[i]]+1);
            if(j>=x[i]+y[i]){
                dp[j]=max(dp[j],dp[j-x[i]-y[i]]+2);
            }
        }
    }
    int ans=0;
    for(int i=1;i<=m;i++){
        //cout<<i<<" "<<dp[i]<<endl;
        ans=max(ans,dp[i]);
    }
    cout<<ans+bb;
    return 0;
}
/*

*/
