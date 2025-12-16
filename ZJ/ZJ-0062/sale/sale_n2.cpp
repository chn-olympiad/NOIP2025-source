#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=5e3,P=998244353,M=1e4+2;

int n,m,a[N];
int inv[M],fac[M],ifac[M],pw[M];

inline int binom(int n,int m){
    return n<0||m<0||n<m?0:(ll)fac[n]*ifac[m]%P*ifac[n-m]%P;
}

void solve(){
    scanf("%d%d",&n,&m);
    for(int i=0;i<n;i++)scanf("%d",a+i);
    sort(a,a+n,greater<int>());
    int j=0;
    ll ans=pw[n];
    for(int i=0;i<n;i++){
        while(j<n&&a[j]>=a[i]*2)j++;
        int p2=i+1;
        for(int p1=j;p1<i;p1++){
            while(p2<n&&a[i]+a[p2]>=a[p1])p2++;
            if(p2==n&&a[i]==a[p1])break;
            ans-=(ll)binom(i-1,m-2-p1)*pw[n-p2]%P;
        }
    }
    printf("%lld\n",(ans%P+P)%P);
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    inv[0]=inv[1]=fac[0]=ifac[0]=pw[0]=1;
    for(int i=2;i<M;i++)inv[i]=(ll)(P-P/i)*inv[P%i]%P;
    for(int i=1;i<M;i++)fac[i]=(ll)fac[i-1]*i%P,ifac[i]=(ll)ifac[i-1]*inv[i]%P,pw[i]=pw[i-1]*2%P;
    int T; scanf("%*d%d",&T);
    while(T--)solve();
    return 0;
}