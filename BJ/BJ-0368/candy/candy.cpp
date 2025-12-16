#include <bits/stdc++.h>
using namespace std;
int dp[22001][22001],ans;
int cnt=1,n,m;
struct item{
    int num,cost;
}c[22001];
bool cmp(item a,item b){
    if(a.cost!=b.cost)return a.cost<b.cost;
    else return a.num>b.num;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        int x,y;cin>>x>>y;
        c[cnt].num=1;c[cnt].cost=x;cnt++;
        int p=1;
        while((x+y)*p<=m){
            c[cnt].cost=(x+y)*p;
            c[cnt].num=2*p;
            cnt++;
            p*=2;
        }
    }sort(c+1,c+cnt,cmp);
    for(int i=1;i<cnt;i++){
        for(int j=1;j<c[i].cost;j++)dp[i][j]=dp[i-1][j];
        for(int j=c[i].cost;j<=m;j++){
            dp[i][j]=max(dp[i-1][j-c[i].cost]+c[i].num,dp[i-1][j]);
            ans=max(ans,dp[i][j]);
        }
    }cout<<ans<<endl;
}
