#include<bits/stdc++.h>
#define int long long
//#define LOCAL
namespace prework{
    #define fr(i,l,r) for(int i=l;i<=r;i++)
    const int SZ=(1<<20);
    char ibf[SZ],*p1,*p2;
    #ifndef LOCAL
    inline char gc(){return p1==p2&&(p2=(p1=ibf)+fread(ibf,1,SZ,stdin),p1==p2)?EOF:*p1++;}
    #else
    #define gc() getchar()
    #endif
    inline int read(){
        int x=0;char ch=gc();bool fg=0;
        while(!isdigit(ch)) fg^=(ch=='-'),ch=gc();
        while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
        return fg?~(x-1):x;
    }
    }
using namespace std;
using namespace prework;
const int N=1e5+10;
int n,m,ans,a[N],b[N],mi=1e18;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    fr(i,1,n) a[i]=read(),b[i]=read(),mi=min(mi,a[i]+b[i]);
    sort(a+1,a+n+1);int sum=0;
    fr(i,0,n) sum+=a[i],ans=max(ans,i+(m-sum)/mi*2);
    printf("%lld\n",ans);
    return 0;
} 