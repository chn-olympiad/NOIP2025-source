#include<bits/stdc++.h>
using namespace std;
const int maxn=2e4+5,mod=998244353;
inline int ksm(int a,int b=mod-2){
    int res=1;
    while(b){
        if(b&1)res=1ll*res*a%mod;a=1ll*a*a%mod,b>>=1;
    }
    return res;
}
int Case,T,n,m,ans,a[maxn];
int fact[maxn],finv[maxn],km2[maxn];
void init(int n){
    fact[0]=1;for(int i=1;i<=n;i++)fact[i]=1ll*fact[i-1]*i%mod;
    finv[n]=ksm(fact[n]);for(int i=n;i>=1;i--)finv[i-1]=1ll*finv[i]*i%mod;
    km2[0]=1;
    for(int i=1;i<=n;i++)(km2[i]=km2[i-1]+km2[i-1])>=mod&&(km2[i]-=mod);
}
inline int C(int n,int m){
    return (n>=0 and m>=0 and n-m>=0)?1ll*fact[n]*finv[m]%mod*finv[n-m]%mod:0;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios_base::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr),init(maxn-5);
    cin>>Case>>T;
    while(T--){
        cin>>n>>m,ans=0;for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+1+n);
        reverse(a+1,a+1+n);
        for(int y=1;y<=n;y++){
            int z=y;
            while(z+1<=n and a[z+1]>(a[y]>>1)){
                z++;
            }
            for(int x=z;x>y and a[x]<a[y];x--){
                while(z<=n and a[x]+a[z]>=a[y]){
                    z++;
                }
                int rem1=x-y-1;
                int rem2=m-y-1;
                (ans+=1ll*C(rem1+y-1,rem2)*km2[n+1-z]%mod)>=mod&&(ans-=mod);
            }
        }
        cout<<(km2[n]+mod-ans)%mod<<endl;
    }
    return 0;
}