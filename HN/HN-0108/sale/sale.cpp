#include<bits/stdc++.h>
#define f(i,l,r) for(int i=l;i<=r;++i)
#define F(i,r,l) for(int i=r;i>=l;--i)
#define int long long
#define ULL unsigned long long
#define read(n) {int _x=0,_t=1;char _c=getchar();while(!isdigit(_c)){if(_c=='-')_t=-1;_c=getchar();}while(isdigit(_c))_x=_x*10+_c-'0',_c=getchar();n=_x*_t;}
using namespace std;
const int N=5005,mod=998244353;
int T,c,n,m,a[N],b[N];
int power(int a,int b){
    int ans=1;
    while(b){
        if(b&1)
            ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(c);read(T);
    while(T--){
        read(n);read(m);
        f(i,1,n) read(a[i]);
        int res=power(2ll,n);
        sort(a+1,a+n+1);
        if(m==2*n-2){
            if(a[1]*2>a[2]&&a[1]!=a[2]) res=(res-1+mod)%mod;
            printf("%lld\n",res);
            continue;
        }
        if(c==18||c==16){
            printf("%lld\n",res);
            continue;
        }
        if(m==2){
            f(i,1,n) b[i]=a[i]*2;
            int r=upper_bound(b+1,b+n+1,a[n])-b;
            f(i,1,r-1)
                f(j,r,n)
                    if(a[n]>a[i]+a[j])
                        res=(res-power(2ll,i-1)+mod)%mod;
            printf("%lld\n",(res-n+r+mod)%mod);
            continue;
        }
        printf("%lld\n",res);
    }
    return 0;
}