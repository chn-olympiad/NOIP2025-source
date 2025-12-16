#include<bits/stdc++.h>
using namespace std;
const int N=1e3+8;
int dp[N*10][N],mx[N][N*10];
int n,m;
int w[N][2];
int cost(int id,int num){
    int res=(num/2)*(w[id][0]+w[id][1]);
    if(num%2==1) res+=w[id][0];
    return res;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d %d",&w[i][0],&w[i][1]);
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            for(int k=0;k<=m;k++){
                if(j>=cost(i,k)){
                    dp[j][k]=max(dp[j][k],mx[i-1][j-cost(i,k)]+k);
                }
                else break;
                mx[i][j]=max(mx[i][j],dp[j][k]);
            }
        }
    }
    // out();
    int ans=0;
    for(int i=0;i<=m;i++){
        ans=max(ans,dp[m][i]);
    }
    printf("%d",ans);
    return 0;
}