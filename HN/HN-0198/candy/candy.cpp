#include<bits/stdc++.h>
using namespace std;
const int maxn=1e3+15,maxm=1e4+15;
int n,m,w[maxn][2],tms;
bool A=1;
struct P{
    int t,v;
}dp[maxn][maxm];
void solveA(){
    for(int i=1;i<=n;i++){
        for(int j=w[i][0];j<=m;j++){
            dp[0][j].v=max(dp[0][j].v,dp[0][j-w[i][0]].v+1);
        }
    }
    int ans=0;
    for(int i=1;i<=m;i++)ans=max(ans,dp[0][i].v);
    cout<<ans<<'\n';
}
int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>w[i][0]>>w[i][1];
        if(w[i][0]!=w[i][1]&&A)A=0;
    }
    if(A){
        //special A;
        solveA();
        return 0;
    }
    for(int i=1;i<=n;i++){
        // tms=0;
        for(int j=1;j<=m;j++){
            // if(j>=w[i][tms%2]){
            //     dp[j]=max(dp[j-1],max(dp[j],dp[j-w[i][tms%2]]+1));
            //     if(dp[j-w[i][tms%2]]+1>dp[j]&&dp[j-w[i][tms%2]]+1>now)tms++;
            // }
            // cout<<dp[j].v<<' ';
            P p1={0,0},p2={0,0};
            if(j>=w[i][0]&&dp[i][j-w[i][0]].t%2==0){
                p1={dp[i][j-w[i][0]].t+1,dp[i][j-w[i][0]].v+1};
            }
            if(j>=w[i][1]&&dp[i][j-w[i][1]].t%2==1){
                p2={dp[i][j-w[i][1]].t+1,dp[i][j-w[i][1]].v+1};
            }
            if(p1.v>p2.v&&p1.v>dp[i-1][j].v)dp[i][j]=p1;
            else if(p1.v>p2.v&&dp[i-1][j].v>p1.v)dp[i][j]={0,dp[i-1][j].v};
            else if(p1.v>p2.v&&dp[i-1][j].v==p1.v){
                if(p1.t%2==0)dp[i][j]=p1;
                else{
                    if(w[i][1]<w[i][0])dp[i][j]=p1;
                    else dp[i][j]={0,dp[i-1][j].v};
                }
            }else if(p1.v<p2.v&&p2.v>dp[i-1][j].v)dp[i][j]=p1;
            else if(p1.v<p2.v&&dp[i-1][j].v>p2.v)dp[i][j]={0,dp[i-1][j].v};
            else if(p1.v<p2.v&&dp[i-1][j].v==p2.v){
                if(p2.t%2==0)dp[i][j]=p2;
                else{
                    if(w[i][1]<w[i][0])dp[i][j]=p2;
                    else dp[i][j]={0,dp[i-1][j].v};
                }
            }else if(p1.v==p2.v){
                if(dp[i-1][j].v>p1.v){
                    dp[i][j]=dp[i-1][j];
                }else if(dp[i-1][j].v==p1.v){
                    if(p1.t%2==0&&p2.t%2==0)dp[i][j]=dp[i-1][j];
                    else if(p1.t%2==1){
                        if(w[i][1]<w[i][0])dp[i][j]=p1;
                        else dp[i][j]=dp[i-1][j];
                    }else if(p2.t%2==1){
                        if(w[i][1]<w[i][0])dp[i][j]=p2;
                        else dp[i][j]=dp[i-1][j];
                    }
                }else{
                    if(p1.t%2==0&&p2.t%2==1){
                        if(w[i][1]<w[i][0])dp[i][j]=p2;
                        else dp[i][j]=p1;
                    }else if(p1.t%2==1&&p2.t%2==0){
                        if(w[i][1]<w[i][0])dp[i][j]=p1;
                        else dp[i][j]=p2;
                    }else{
                        dp[i][j]=p1;
                    }
                }
            }
            // if(dp[i][j].v<dp[i][j-1].v)dp[i][j]=dp[i][j-1];
            // cout<<dp[i][j].v<<' ';
        }
        // cout<<'\n';
    }
    // cout<<dp[m]<<'\n';
    int ans=0;
    for(int i=1;i<=m;i++)ans=max(ans,dp[n][i].v);
    cout<<ans<<'\n';

    return 0;
}