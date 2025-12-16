#include <iostream>
#include <algorithm>
using namespace std;
inline int read(){
    int x=0,flg=0; char ch=getchar();
    while(ch<'0' || ch>'9'){if(ch=='-') flg=1; ch=getchar();}
    while(ch>='0' && ch<='9') x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
    return flg ? ~(x-1) : x;
}

typedef long long ll;
const int N=5e3+5,mod=998244353;
int c,t,n,m;
int a[N];

int qpow(int x,int p){
    ll ans=1;
    while(p){
        if(p&1) ans=(ans*x)%mod;
        x=(x*x)%mod;
        p>>=1;
    }
    return ans;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1; i<=n; i++) a[i]=read();
        sort(a+1,a+n+1);
        if(a[n]/2>a[n-1]) printf("%d\n",(int)(qpow(2,n)%mod));
        if(a[n]/2>a[n-1]) printf("%d\n",(int)(qpow(2,n)%mod));
    }
    return 0;
}
