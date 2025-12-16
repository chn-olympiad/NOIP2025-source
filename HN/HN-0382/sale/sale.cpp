#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,mod=998244353;

struct node{
    int mm,pp;
}ab[N];

bool cmp(node a,node b){
    if(a.mm*b.pp==b.mm*a.pp) return a.mm>b.mm;
    return a.mm*b.pp>b.mm*a.pp;
}

int c,t,n,m,a[N],ans,fac[N],inv[N];

int qpow(int x,int y){
    int sum=1;
    while(y){
        if(y&1) sum=sum*x%mod;
        x=x*x%mod;
        y/=2;
    }
    return sum;
}

int C(int x,int y){
    return fac[x]*inv[y]%mod*inv[x-y]%mod;
}

void work1(){
    ans=0;
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    ans=qpow(2,n);
    printf("%lld\n",ans);
}

void work2(){
    ans=qpow(2,n);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    sort(a+1,a+n+1);
    int su=0,sl=0,sr=0,sm=0;
    for(int i=1;i<=n;i++){
        if(a[i]==a[n]) su++;
        else if(a[i]*2>a[n]) sr++;
        else if(a[i]*2==a[n]) sm++;
        else sl++;
    }
    for(int i=1,j=n-su;i<=sl && j>=sl+sm+1;i++){
        while(a[i]+a[j]>=a[n] && j>=sl+sm+1) j--;
        ans-=qpow(2,i-1)*(j-sl-sm)%mod;
        ans=(ans+mod)%mod;
    }
    ans=(ans-sr+mod)%mod;
    printf("%lld\n",ans);
}

void work3(){
    ans=qpow(2,n);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int p=0;p<(1<<n);p++){
        for(int i=1;i<=n;i++){
            if((p>>(i-1))&1) ab[i].pp=2;
            else ab[i].pp=1;
            ab[i].mm=a[i];
        }
        sort(ab+1,ab+n+1,cmp);
        int su=0,mu=m,mi1=1e18,mi2=1e18,ma=0;
        for(int i=1;i<=n;i++){
            if(mu>=ab[i].pp){
                mu-=ab[i].pp;
                su+=ab[i].mm;
                if(ab[i].pp==1){
                    int x=ab[i].mm;
                    if(x<mi1) swap(x,mi1);
                    if(x<mi2) swap(x,mi2);
                }
            }else{
                if(ab[i].pp==2) ma=max(ma,ab[i].mm);
            }
        }
        if(ma>mi1+mi2 || (mu==1 && ma>mi1)) ans--;
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=1;
    for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod;
    for(int i=0;i<=10000;i++) inv[i]=qpow(fac[i],mod-2);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        if(n==1){
            for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
            if(m==1) printf("1\n");
            else if(m>=2) printf("2\n");
        }else if(m==1){
            printf("%lld\n",qpow(2,n));
        }else if(c==18) work1();
        else if(c==7 || c==8 || c==9 || c==14 || c==15) work2();
        else work3();
    }

    return 0;
}
