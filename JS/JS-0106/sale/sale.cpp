#include <bits/stdc++.h>
#define int long long
using namespace std;
struct  Node{
    int x,y;
}t[45];
int c,T,n,m,a[45],dp[45][105];
bool cmp(Node p,Node q){
    if(p.x*q.y==q.x*p.y){
        return p.x>q.x;
    }
    return p.x*q.y>q.x*p.y;
}
void init(int s){
    for(int i=1;i<=n;i++){
        t[i].x=a[i];
            if((1<<(i-1))&s){
                t[i].y=1;
            }else{
                t[i].y=2;
        }
    }
}
int buy1(){
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=dp[i-1][j];
            if(j>=t[i].y){
                dp[i][j]=max(dp[i-1][j-t[i].y]+t[i].x,dp[i][j]);
            }
        }
    }
    return dp[n][m];
}
int buy2(){
    sort(t+1,t+1+n,cmp);
    int w=0,v=0;
    for(int i=1;i<=n;i++){
        if(v+t[i].y<=m){
            w+=t[i].x,v+=t[i].y;
        }
    }
    return w;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int ans=0;
        for(int s=0;s<(1<<n);s++){
            init(s);
            if(buy1()==buy2()){
                ans++;
            }
        }
        printf("%lld\n",ans);
    }

    return 0;
}
