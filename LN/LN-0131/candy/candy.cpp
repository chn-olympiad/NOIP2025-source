#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5,MAXM=1e4+5;
int n,m,dp[MAXM];
struct tNode{
    int x,y;
    int cnt=1;
}mval[MAXN];
int rtv(int ind){
    return (mval[ind].cnt%2!=0)?mval[ind].x:mval[ind].y;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>mval[i].x>>mval[i].y;
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=m;i++){
        int indj=0;
        for(int j=1;j<=n;j++){
            if((i-rtv(j)>=0)&&(dp[i-rtv(j)]+1>dp[i])) {
                dp[i]=dp[i-rtv(j)]+1;
                indj=j;
            }
        }
        mval[indj].cnt++;
    }
    cout<<dp[m]<<endl;
    return 0;
}
