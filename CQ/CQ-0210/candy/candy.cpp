#include<bits/stdc++.h>
using namespace std;

struct L{
    long long int x,y;
}ls[100001];
long long int n,m;
//i元是能拿dp[i]个糖果
// vector 
long long int dp[10000001];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>ls[i].x>>ls[i].y;
    }
    
    for(int i=0;i<n;i++){bool flag=true;
        for(int j=ls[i].x;j<=m;j++){
            int now=0;
            if(flag){
                now=ls[i].x;
            }else{
                now=ls[i].y;
            }
            if(j-now<0){
                continue;
            }
            if(dp[j]>dp[j-1] and dp[j]>dp[j-now]+1){
                // continue;
            }else{
                // cout<<j<<" "<<ls[i].x<<endl;
                // if(dp[j-ls[i].x]+1>dp[j-1]){
                //    flag=0;
                //    dp[j]=dp[j-ls[i].x]+1;
                // }
                if(dp[j-now]+1>dp[j-1]){
                    flag=!flag;
                    dp[j]=dp[j-now]+1;
                }else{
                    dp[j]=dp[j-1];
                }
            }
            // cout<<j<<" "<<flag<<":"<<now<<" "<<dp[j]<<endl;
        }
        // cout<<endl;
    }
    cout<<dp[m];

return 0;
}