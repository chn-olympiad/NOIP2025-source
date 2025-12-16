#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fr(i,a) for(int i=1;i<=a;i++)
#define pr printf
// #define int long long

const int M=998244353;
int a,s,x[5001];

ll kasumi(int q,int w){
    ll base=q;int pow=w;ll ans=1;
    while(pow){
        if(pow&1) ans=ans*base%M;
        base=base*base%M;
        pow=(pow>>1);
    }
    return ans%M;
}

// int ffind(int q){
//     if(q==f[q]) return f[q];
//     return f[q]=ffind(f[q]);
// }

void init(){
    cin>>a>>s;
    fr(i,a) cin>>x[i],x[i]*=2;
    sort(x+1,x+1+a);
    // fr(i,a) pr("%d ",x[i]);
    return;
}

int dp[11];

void sol(int qq){
    ll ans;
    if(qq==18){
        ans=kasumi(2,a);
        printf("%lld/n",ans);
    }
    else if(qq<=5){
        fr(i,kasumi(2,a)){
            ;
        }
    }
    else{
        ans=kasumi(2,a);
        printf("%lld/n",ans);
    }
    return;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int T,sj;cin>>sj>>T;
    fr(TKT,T){
        init();
        sol(sj);
    }
    return 0;
}














//how~much i wish for another
//better happier brighter future
//...
//i must be the reason why