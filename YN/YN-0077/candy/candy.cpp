#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,m,xz;
ll w[4][200009],dp[100000001];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    for(ll i=1;i<=n;i++){
        scanf("%lld %lld",&w[0][i],&w[1][i]);
        if(w[0][i]!=w[1][i])xz=1;
        w[2][i]=w[0][i];
    }
    if(xz==1){
        for(ll i=1;i<=n;i++){
        ll s=w[2][i]-1;
        ll t=0;
        ll b=0;
        for(ll j=w[2][i];j<=m;j++){
            s++;
            if(s<w[2][i]){
                dp[j]=max(dp[j],dp[j-b]+w[3][j-b]);
            }else if(s>=w[2][i]){
                dp[j]=max(dp[j],dp[j-w[2][i]]+1);
                s-=w[2][i];
                b=w[t][i];
                t=(t+1)%2;
                w[2][i]=w[t][i];
            }
        }
        }
    }else{
        for(ll i=1;i<=n;i++){
        for(ll j=w[2][i];j<=m;j++){
            dp[j]=max(dp[j],dp[j-w[2][i]]+1);
            }
        }
    }

    printf("%lld",dp[m]);
    return 0;
}
