#include<iostream>
using namespace std;
const int N=1e3+5;
const int M=1e4+5;
int x[N],y[N],dp[N][M],tool[15];
int n,v,ans,p,minn=N,minp;
long long m;
int find_min(){
    minn=N;
    for(int i=1;i<=n;i++){
        if(tool[i]==0){if(x[i]<minn)minn=x[i],minp=i;}
        else {if(y[i]<minn)minn=y[i],minp=i;}
        //cout<<'('<<minn<<')'<<endl;
    }

}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
    int i=1,v=x[i];
    if(m<=20){
        while(m>0){
            find_min();
            m-=minn;
            if(m<0)break;
            ans++;
            //cout<<m<<' '<<minp<<' '<<tool[minp]<<endl;
            tool[minp]=(!(tool[minp]));
        }cout<<ans;
    }
    else{
        for(int i=1;i<=n;i++){
            v=x[i];
            for(int j=1;j<=m;j+=v){
                if(j-v>0)dp[i][j]=max(dp[i][j-v]+1,dp[i-1][j]);
                else dp[i][j]=max(dp[i-1][j],dp[i-1][j-1]);
            }
        }cout<<dp[n][m];
    }
    return 0;
}