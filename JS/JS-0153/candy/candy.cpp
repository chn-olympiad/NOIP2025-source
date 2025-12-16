#include <bits/stdc++.h>
#define mem(x) memset(x,0,sizeof(x))
#define int long long
#define endl "\n"
using namespace std;
const int mxn=1e5+10;
const int mxm=1e4+10;
int n,m;
int ans;
int w[mxn][2];
int dp[mxm];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>w[i][1]>>w[i][0];
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[i][1];j--){
            int cost=0;
            for(int k=1;cost+w[i][k%2]<=j;k++){
                cost+=w[i][k%2];
                dp[j]=max(dp[j],dp[j-cost]+k);
//                cout<<i<<" "<<k<<"-> ";
//                for(int t=1;t<=m;t++){
//                    if(t==j){
//                        cout<<"*"<<dp[t]<<"*";
//                    }
//                    else{
//                        cout<<" "<<dp[t]<<" ";
//                    }
//                }
//                cout<<endl;
            }
        }
    }
    for(int i=0;i<=m;i++){
        ans=max(ans,dp[i]);
    }
    cout<<ans<<endl;
    return 0;
}
