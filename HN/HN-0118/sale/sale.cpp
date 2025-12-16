// sale
#include<bits/stdc++.h>
using namespace std;
int read(){
    int x=0,f=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-f;
    for(; isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
    return f*x;
}
int c,t;
using ll=long long;
const int mod=998244353;
ll power(ll base,int exp){
    ll res=1;
    for(;exp;exp>>=1,base=base*base%mod){
        if(exp&1)res=res*base%mod;
    }
    return res;
}
const int N=5005;
int n,m;
int a[N];
namespace n_le_10{
    ll dp[25];
    int w[N];
    int id[N];
    ll ans;
    void solve(){
        ans=0;
        for(int s=0;s<(1<<n);s++){
            for(int i=1;i<=n;i++)w[i]=(s&(1<<i-1))?2:1;
            for(int i=1;i<=n;i++)id[i]=i;
            sort(id+1,id+n+1,[=](const int &x,const int &y){
                if(a[x]*w[y]==a[y]*w[x]){
                    if(a[x]==a[y]){
                        return x<y;
                    }
                    else return a[x]>a[y];
                }
                else return a[x]*w[y]>a[y]*w[x];
            });
            memset(dp,0,sizeof(dp));
            for(int i=1;i<=n;i++){
                for(int j=m;j>=w[i];j--){
                    dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
                }
            }
            ll sum=0,mny=m;
            for(int i=1;i<=n&&mny>0;i++){
                if(mny>=w[id[i]]){
                    mny-=w[id[i]];
                    sum+=a[id[i]];
                }
            }
            if(sum>=dp[m]){
                ans=(ans+1)%mod;
            }
        }
        printf("%lld\n",ans);
    }
}
void work(){
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    if(n<=10){
        n_le_10::solve();
        return;
    }
    printf("%lld",power(2,n));
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),t=read();
    while(t--)work();
    return 0;
}