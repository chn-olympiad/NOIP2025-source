#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
const long long mod=998244353;
ll dp[5005][3];
ll a[5005];
ll m;
int n;
double al,bl;
bool cmp(const long long &al,const long long &bl){
    return al>bl;
}
ll ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1,cmp);
        dp[1][2]=1;
        dp[1][1]=1;
        for(int i=1;i<n;i++){
           for(int t=1;t<=2;t++){
                for(int k=1;k<=2;k++){
                    al=double(a[i]/t);
                    bl=double(a[i+1]/k);
                    if(al>=bl){
                        dp[i+1][k]=(dp[i+1][k]+dp[i][t])%mod;
                    }
                }
            }
        }
        ans=(dp[n][1]+dp[n][2])%mod;
        cout<<ans<<endl;
    }
    return 0;
}
