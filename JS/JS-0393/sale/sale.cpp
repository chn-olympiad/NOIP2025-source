#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 5005
using namespace std;
int x[N],Pow[N],Inv[N],MP[N];
int mpow(int a,int p){
    int res=1;
    while(p){
        if(p&1)res=res*a%mod;
        a=a*a%mod;
        p=p/2;
    }
    return res;
}
int C(int u,int v){
    if(v<0)return 0;
    if(u<0)return 0;
    if(u<v)return 0;
    return Pow[u]*Inv[v]%mod*Inv[u-v]%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--){
        int n,m;
        scanf("%lld%lld",&n,&m);
        MP[0]=1;
        for(int i=1;i<=n;i++)MP[i]=MP[i-1]*2%mod;
        Pow[0]=1;
        for(int i=1;i<=n;i++)Pow[i]=Pow[i-1]*i%mod;
        Inv[n]=mpow(Pow[n],mod-2);
        for(int i=n-1;i>=0;i--)Inv[i]=Inv[i+1]*(i+1)%mod;
        for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
        if(m==1||m==n*2-1){
            printf("%lld\n",MP[n]);
            continue;
        }
        sort(x+1,x+n+1);
        int ans=0;
        for(int i=n;i>=1;i--){
            int k=0;
            for(int j=i-1;j>=1&&x[j]*2>x[i];j--){
                if(x[i]==x[j])continue;
                while(k>=j)k--;
                while(k+1<j&&x[k+1]+x[j]<x[i])k++;
                ans=(ans+MP[k]*C(n-j-1,m-(n-i+1)-1)%mod)%mod;
            }
        }
        printf("%lld\n",(MP[n]-ans+mod)%mod);
    }
    return 0;
}
/*
broken chronograph
late autumn night's dream
starry road to tomorrow
dice in pot
from down till dusk
no news was good news
home,sweet home
slight light,slight hope
moonlight sorcery
my happinese
evidence of existance
        -- Chtholly Nota Seniorious
*/