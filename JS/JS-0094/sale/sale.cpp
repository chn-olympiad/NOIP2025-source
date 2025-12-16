#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
using namespace std;
int rd() {int x=0,f=1;char c=getchar();while(!isdigit(c))f=c=='-'?-1:f,c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return x*f;}
const int N=5005,mod=998244353;
int qp(int a,int k=mod-2) {int r=1;for(;k;k>>=1,a=a*a%mod)if(k&1)r=r*a%mod;return r;}
int n,m,a[N];
int pw[N],C[N][N];
int calc(int x,int y,int m) {
    return m-y>=0&&x+y>=m-y?C[x+y][m-y]:0;
}
void Main(int testcaseid,int testcasenum) {
    n=rd(),m=rd();
    rep(i,1,n) a[i]=rd();
    sort(a+1,a+1+n);
    int ans=0;
    rep(i,1,n) {
        int p=1;
        rep(j,i+1,n) if(a[i]*2>a[j]&&a[i]<a[j]) {
            // int p=lower_bound(a+1,a+1+n,a[j]-a[i])-a;
            while(p<=n&&a[p]<a[j]-a[i]) p++;
            int sum=pw[p-1]*calc(j-i-1,n-j,m-2);
            (ans+=sum)%=mod;
        }
    }
    printf("%lld\n",(pw[n]-ans+mod)%mod);
}
signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw[0]=1;
    rep(i,1,N-1) pw[i]=pw[i-1]*2%mod;
    rep(i,0,N-1) {
        C[i][0]=C[i][i]=1;
        rep(j,1,i-1) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    }
    int c=rd(),T=rd();
    rep(i,1,T) Main(c,i);
    return 0;
}
//g++ -Wall -O2 -std=c++14 -fsanitize=address,undefined -o sale sale.cpp
//3h...