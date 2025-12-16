#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,dp[100101],ans;
struct candy{
    ll px,py,cnt,price;
}c[101010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);

    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&c[i].px,&c[i].py);
        c[i].price=c[i].px;
    }
    for(int i=1;i<=m;i++){
        ll x=i;
        c[1].price=c[1].px;
        while(1){
            if(x<c[1].price) break;
            x-=c[1].price;
            if(c[1].price==c[1].py) c[1].price=c[1].px;
            else if(c[1].price==c[1].px) c[1].price=c[1].py;
            dp[i]++;
        }
    }
    for(int i=2;i<=n;i++){
        for(int j=m;j>=1;j--){
            for(int k=0; ;k++){
                if(k%2==0 and (k*(c[i].px+c[i].py))/2>j) break;
                if(k%2==1 and ((k-1)*(c[i].px+c[i].py)/2+c[i].px)>j) break;
                if(k%2==1) dp[j]=max(dp[j],dp[j-(k-1)/2*(c[i].px+c[i].py)-c[i].px]+k);
                else if(k%2==0)dp[j]=max(dp[j],dp[j-(k*(c[i].px+c[i].py))/2]+k);
            }
        }
    }
    printf("%lld",dp[m]);
    fclose(stdin);
    fclose(stdout);
    return 0;
}
