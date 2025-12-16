#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define fir first
#define sec second
char __s; clock_t __st;
#define File(s,t) freopen(s".in","r",stdin),freopen(t".out","w",stdout) 
#define Time() cerr<<fixed<<setprecision(6)<<1.*(double)(clock()-__st)/CLOCKS_PER_SEC<<"s\n"
#define Memory() cerr<<fixed<<setprecision(6)<<1.*fabs(&__t-&__s)/1024./1024.<<"MB\n"

int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}

void write(int x){
    if(x<0) x=-x,putchar('-');
    if(x>9) write(x/10);
    putchar((x%10)^48);
}
void write(int x,char ch){ write(x),putchar(ch); }
const int N=1e5+5,mod=998244353;
int n,m,dp[N<<1],a[N],w[N],p[N];
int fac[N],inv[N];
bool cmp(int x,int y){
    if((double)(1.*a[x])/(1.*w[x])==(double)(1.*a[y])/(1.*w[y])){
        if(a[x]==a[y]) return x<y;
        else return a[x]>a[y];
    }
    return (double)(1.*a[x])/(1.*w[x])>(double)(1.*a[y])/(1.*w[y]);
}
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
}
int C(int x,int y){ return fac[x]*inv[y]%mod*inv[x-y]%mod; }
namespace Tracy{
    void solve(){
        n=read(),m=read();
        for(int i=1;i<=n;++i) a[i]=read();
        if(n<=10){
            int k=m,ans=0,mx=0;
            for(int S=0;S<(1<<n);++S){
                m=k;
                for(int i=1;i<=n;++i) w[i]=((S>>(i-1))&1)?1:2;
                for(int i=0;i<=m;++i) dp[i]=0;
                for(int i=1;i<=n;++i){
                    for(int j=m;j>=w[i];--j) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
                }
                int rs=0;
                for(int i=0;i<=m;++i) rs=max(rs,dp[i]);
                for(int i=1;i<=n;++i) p[i]=i;
                sort(p+1,p+n+1,cmp);
                int res=0;
                for(int i=1;i<=n;++i){
                    if(m>=w[p[i]]) m-=w[p[i]],res+=a[p[i]];
                }
                if(res==rs) ++ans;
            }
            write(ans,'\n');
            return ;
        }
        int ans=0;
        for(int i=0;i<=n;++i){
            if(i+(n-i)*2<=m) ans=(ans+C(n,i))%mod;
        }
        write(ans,'\n');
    }
    char __t;
    int Reznik(int T=1){
        fac[0]=inv[0]=1;
        for(int i=1;i<=N-5;++i) fac[i]=fac[i-1]*i%mod;
        inv[N-5]=qpow(fac[N-5],mod-2);
        for(int i=N-6;i>=1;--i) inv[i]=inv[i+1]*(i+1)%mod;
        while(T--) solve();
        return /*Time(),Memory(),*/0;
    }
}

signed main(){
    File("sale","sale");
    __st=clock(); read();
    return Tracy::Reznik(read());
}