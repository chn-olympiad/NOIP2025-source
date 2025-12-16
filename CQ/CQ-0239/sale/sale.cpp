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
#define NXD
const int N=5e3+10;
const int mod=998244353;
int pows(int a,int b){
    int s=1;
    while(b){
        if(b&1)s=s*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return s;
}
int tim[N],inv[N];
void iinit(){
    tim[0]=1;
    f(i,1,N-10)tim[i]=tim[i-1]*i%mod;
    inv[N-10]=pows(tim[N-10],mod-2);
    F(i,N-11,0)inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int a,int b){return a<b||a<0||b<0?0:tim[a]*inv[b]%mod*inv[a-b]%mod;}
int ccc=0;
int n,m,a[N],pw2[N];
void gs(){
    n=read(),m=read();
    f(i,1,n)a[i]=read();
    sort(a+1,a+1+n);
    int ans=0,dn=n;
    F(i,n,1){
        while(dn&&a[dn]*2>a[i])dn--;
        int thi=0,cc=dn;
        // cout<<"============"<<i<<"============\n";
        // cout<<dn<<endl;
        f(j,dn+1,i-1){
            if(a[j]==a[i])break;
            while(cc&&a[cc]+a[j]>=a[i])cc--;
            int nd=m-2-(n-i),x=C(n-j-1,nd);
            // cout<<j<<" "<<nd<<" "<<x<<" "<<cc<<endl;
            updsum(thi,pw2[cc]*x);
        }
        // cout<<thi<<endl;
        updsum(ans,thi);
    }
    printf("%lld\n",((pw2[n]-ans)%mod+mod)%mod);
    // exit(0);
}
// #define DXN
signed main(){
    // freopen("sale11.in","r",stdin);
    // freopen("sale.out","w",stdout);
#ifndef DXN
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
#endif
    iinit();
    pw2[0]=1;
    f(i,1,N-10)pw2[i]=pw2[i-1]*2%mod;
#ifdef NXD
    int ccc=read(),t=read();while(t--)
#endif
    gs();
    // cerr<<clock()<<endl;
    return 0;
}
/*
5 5
241951671 241951671 251607302 335678433 483903342 
*/