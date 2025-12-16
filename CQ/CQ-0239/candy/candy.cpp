#include<bits/stdc++.h>
#define int long long
#define ll long long
#define ull unsigned long long
#define f(i,j,n) for(int i=j;i<=n;i++)
#define F(i,n,j) for(int i=n;i>=j;i--)
#define updmin(a,b) a=min(a,b)
#define updmax(a,b) a=max(a,b)
#define updsum(a,b) a=(a+(b))%mod
#define updtim(a,b) a=a*(b)%mod
using namespace std;
typedef pair<int,int> pii;
namespace fsd{
    const int MX=1<<20;
    char *p1,*p2,buf[MX];
    #define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,MX,stdin),p1==p2)?EOF:*p1++)
    inline int read(){
        int ak=0,noip=1;
        char c=gc();
        while(!isdigit(c)){if(c=='-')noip=-1;c=gc();}
        while(isdigit(c))ak=ak*10+c-'0',c=gc();
        return ak*noip;
    }
}
using namespace fsd;
const int N=1e5+10;
int n,m;
int a[N][2],ax[N];
void gs(){
    n=read(),m=read();
    int s=LLONG_MAX/2;
    f(i,1,n)a[i][0]=read(),a[i][1]=read(),updmin(s,a[i][0]+a[i][1]),ax[i]=a[i][0];
    int t=m/s*2;
    sort(ax+1,ax+1+n);
    int sp=0;
    f(i,1,n){
        sp+=ax[i];
        updmax(t,i+(m-sp)/s*2);
    }
    printf("%lld\n",t);
}
// #define DXN
signed main(){
#ifndef DXN
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
#endif
#ifdef NXD
    int t=read();while(t--)
#endif
    gs();
    return 0;
}
