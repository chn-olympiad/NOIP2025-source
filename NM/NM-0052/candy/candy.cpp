#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e4+10;
ll dp[N][N]={0},a[N],b[N];//a:0,b:1;
//bool ab[N]={0};
int main(){
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
   ll n,m;
   cin>>n>>m;
   for(ll i=1;i<=n;i++){
    cin>>a[i]>>b[i];
   }
   for(ll i=1;i<=n;i++){
        for(ll j=m;j>=0;j--){
            for(ll k=((m-j)/(a[i]|+b[i]))*2+10;k>=0;k--){
                if(j+a[i]*(k/2+(k%2))+b[i]*(k/2)>m){
                    continue;
                }
                dp[i][j]=max(dp[i][j],max(dp[i-1][j+a[i]*(k/2+(k%2))+b[i]*(k/2)]+k,dp[i-1][j]));

            }

        }
   }




   cout<<dp[n][0];
  return 0;
}
