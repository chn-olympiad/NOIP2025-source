#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
const ll mod=998244353;
struct node{
    ll a;int id;
    bool operator <(const node x)const{
        if(a==x.a)return id<x.id;
        return a>x.a;
    }
}a[N];
ll power[N],fac[N],inv[N],s[N];
int n,m;
ll qpow(ll x,ll y){
    ll ss=1;
    while(y){
        if(y&1ll)ss=ss*x%mod;
        x=x*x%mod;y>>=1;
    }
    return ss;
}
ll C(ll n,ll m){
    if(n<0||m<0||n<m)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
ll work(int mid,int i){
    return C(i-2,m-mid-1);
}
int main(){
    //freopen("input.in","r",stdin);
    //freopen("1.out","w",stdout);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int CC,T;scanf("%d%d",&CC,&T);
    power[0]=1;fac[0]=1;
    for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
    inv[N-1]=qpow(fac[N-1],mod-2);
    for(int i=N-1;i;i--)inv[i-1]=inv[i]*i%mod;
    for(int i=1;i<N;i++)
    power[i]=power[i-1]*2%mod;
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        scanf("%lld",&a[i].a),a[i].id=i;
        if(m==1){
            printf("%lld\n",power[n]);
            continue;
        }
        sort(a+1,a+n+1);ll S=power[n];
        s[n+1]=0;
        for(int i=n;i;i--)
        s[i]=(s[i+1]+power[n-i])%mod;
        for(int mid=1;mid<=n;mid++){
            int p=n+1;
            for(int i=n;i>=mid+1;i--){
                if(2*a[i].a<=a[mid].a)continue;ll tt=work(mid,i);
                if(2*a[i].a>a[mid].a&&a[i].a<a[mid].a)S=(S-tt+mod)%mod;
                if(2*a[i].a>a[mid].a){
                    while(p-1>i&&a[p-1].a*2<=a[mid].a&&a[p-1].a+a[i].a<a[mid].a)p--;
                    while(p<=n&&(a[p].a*2>a[mid].a||a[p].a+a[i].a>=a[mid].a))p++;
                    if(p<=n)S=(S-s[p]*tt%mod+mod)%mod;
                    //for(int j=i+1;j<=n;j++)
                    //if(2*a[j].a<=a[mid].a&&a[j].a+a[i].a<a[mid].a)
                    //S=(S-power[n-j]*tt%mod+mod)%mod;
                }
            }
        }
        printf("%lld\n",S);
    }
    return 0;
}