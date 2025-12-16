#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fr(i,a) for(int i=1;i<=a;i++)
#define int long long

// ll kasumi(int q,int w){
//     ll base=q;int pow=w;ll ans=1;
//     while(pow){
//         if(pow&1) ans=ans*base;
//         base=base*base;
//         pow=(pow>>1);
//     }
//     return ans;
// }

// int f[10001];

// int ffind(int q){
//     if(q==f[q]) return f[q];
//     return f[q]=ffind(f[q]);
// }

int a,s;
int x[100001],z[100001];//1 candy  2 candy(?

void init(){
    cin>>a>>s;
    fr(i,a){
        cin>>x[i]>>z[i];
        z[i]+=x[i];
    }
    sort(x+1,x+a+1);
    sort(z+1,z+a+1);
    // fr(i,a){
        // printf("%lld %lld\n",x[i],z[i]);
    // }
    return;
}

void sol(){
    int ans=0;
    for(int i=1;i<=a&&x[i]*2<=z[1];i++)
        s-=x[i],ans+=1;
    ans=ans+(s*2/z[1]);
    printf("%lld\n",ans);
    return;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    init();
    sol();
    return 0;
}
//? 75pts maybe
/*
maiyatang 
white rabbit naitang
huameitang
canxiang
IRON_LOTUS 
*/