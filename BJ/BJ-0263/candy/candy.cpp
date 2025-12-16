#include <bits/stdc++.h>
using namespace std;
int n,dp[1005][10005],x[100005],y[100005],z[100005],sum,maxn,flag,minn,flag2;
void solve1(){
    minn=INT_MAX;
    for(int i=1;i<=n;i++) minn=min(minn,x[i]);
    cout<<m/minn;
    exit(0);
}
void solve2(){
    minn=INT_MAX;
    for(int i=1;i<=n;i++) minn=min(minn,z[i]);
    sum+=(m/minn)*2;
    m-=minn*(m/minn);
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        if(x[i]>m) break;
        sum++;
        m-=x[i];
    }
    cout<<sum;
    exit(0);
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        cin>>x[i]>>y[i];
        z[i]=x[i]+y[i];
        if(x[i]!=y[i]) flag=1;
        if(x[i]<y[i]) flag2=1;
    }
    if(!flag) solve1();
    if(!flag2) solve2();
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            sum=0;
            dp[i][j]=dp[i-1][j];
            for(int k=1;k<=m;k++){
                if(k%2==1) sum+=x[i];
                else sum+=y[i];
                if(sum>j) break;
                dp[i][j]=max(dp[i][j],dp[i-1][j-sum]+k);
            }
            //cout<<dp[i][j]<<' ';
        }
        //cout<<endl;
    }
    for(int i=1;i<=m;i++) maxn=max(maxn,dp[n][i]);
    cout<<maxn;
    return 0;
}