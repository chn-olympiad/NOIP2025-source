#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
    ll x,y,sum;
}c[100005];
bool cmp(node a,node b){
    return a.x<b.x;
}
int n;
ll m;
ll dp[1005][10005][3];
ll ans,ans2,ans3;
bool FA=true;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll cmin=1000000005;
    ll csmin=2000000005;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].sum=c[i].x+c[i].y;
        cmin=min(cmin,c[i].x);
        csmin=min(csmin,c[i].sum);
        if(c[i].x!=c[i].y)FA=false;
    }
    if(FA){
        ans=m/cmin;
        cout<<ans<<endl;
        return 0;
    }
    if(n<=1000&&m<=10000){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                for(int k=0;k<=2;k++){
                    if(k==0){
                        dp[i][j][0]=max(dp[i-1][j][0],max(dp[i-1][j][1],max(dp[i-1][j][2],dp[i][j-1][0])));
                    }
                    if(k==1){
                        if(j-c[i].x>=0){
                            dp[i][j][1]=max(dp[i][j-c[i].x][0]+1,dp[i][j-c[i].x][2]+1);
                        }
                    }
                    if(k==2){
                        if(j-c[i].y>=0){
                            dp[i][j][2]=dp[i][j-c[i].y][1]+1;
                        }
                    }
                }
            }
        }
        cout<<dp[n][m][0]<<' '<<dp[n][m][1]<<' '<<dp[n][m][2]<<endl;
        cout<<max(dp[n][m][0],max(dp[n][m][1],dp[n][m][2]))<<endl;
        return 0;
    }

    sort(c+1,c+n+1,cmp);

    //1
    ll m1=m;
    for(int i=1;i<=n;i++){
        if(c[i].sum==csmin)break;
        ans++;
        m1=m1-c[i].x;
    }
    ans=ans+m1/csmin*2;

    //2
    m1=m;
    ans2=m1/csmin*2;
    m1=m%csmin;
    for(int i=1;i<=n;i++){
        m1=m1-c[i].x;
        if(m1>=0)ans2++;
        else break;
    }

    //3
    m1=m;
    double mid=csmin*1.0/2.0;
    ll sum=0,cnt=0;
    for(int i=1;i<=n;i++){
        sum=sum+c[i].x;
        cnt++;
        double mid2=sum*1.0/(cnt*1.0);
        if(mid2>mid)break;
        ans3++;
        m1=m1-c[i].x;
    }
    ans3=ans3+m1/csmin*2;
    cout<<max(ans,max(ans2,ans3))<<endl;
    return 0;
}

