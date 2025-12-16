#include<bits/stdc++.h>
using namespace std;
int n,m,dp[100005];
struct kk{
    int x,y;
}a[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    bool op=0;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i].x,&a[i].y);
    }
    for(int i=1;i<=n;i++){
        for(int j=a[i].x+a[i].y;j<=m;j++){
            dp[j]=max(dp[j],dp[j-a[i].x-a[i].y]+2);
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=a[i].x;j--){
            dp[j]=max(dp[j],dp[j-a[i].x]+1);
        }
    }
    printf("%d",dp[m]);
    return 0;
}
