#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define ll long long
#define ull unsigned long long
#ifdef int
const int inf=1e18;
#else 
const int inf=1e9;
#endif
const int N=5005,mod=998244353;
int n,m,C[N][N];
inline int read(){
    register int x(0),t(0);
    static char ch=getchar();
    while(!isdigit(ch)) t|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return t?-x:x;
}
inline void Add(int &x,const int y){x+=y,x>=mod&&(x-=mod);}
int a[N];
int p2[N];
inline void work(){
    n=read();m=read();
    for(int i=1;i<=n;i++) a[i]=read()<<1;
    sort(a+1,a+1+n,greater<int>());
    p2[0]=1;
    for(int i=1;i<=n+1;i++) p2[i]=p2[i-1]*2%mod;
    a[n+1]=0;
    int res=0;
    for(int i=1,p=1;i<=n;i++){
        while(p<n&&a[p+1]>a[i]/2) p++;
        __int128 tmp=0;
        if(m>=i+1){
            for(int j=max(m-i+1,i+1),pnxt=n+1;j<=p;j++){// 枚举最后一个1
                while(pnxt>p+1&&a[pnxt-1]+a[j]<a[i]) pnxt--;
                if(a[pnxt]+a[j]<a[i]) tmp+=C[j-2][m-i-1]*p2[n+1-pnxt];
            }
        }
        Add(res,(ll)(tmp%mod));
    }
    printf("%lld\n",(p2[n]+mod-res)%mod);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0;i<=5000;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++) Add(C[i][j],C[i-1][j]+C[i-1][j-1]);
    }
    int _=read();
    int T=read();
    while(T--) work();
    return 0;
}