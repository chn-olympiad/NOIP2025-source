#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
using namespace std;
int rd() {int x=0,f=1;char c=getchar();while(!isdigit(c))f=c=='-'?-1:f,c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return x*f;}
void cmx(int &x,int y) {x=x>y?x:y;}
const int N=50005;
int n,a[N],sum[N],q,L[N],R[N];
namespace B {
    bool check() {
        rep(i,1,q) if(R[i]>32) return 0;
        return 1;
    }
    int mx[N][40],k[N];
    ull ans[40][40];
    void Main() {
        int M=min(32ll,n);
        memset(mx,-63,sizeof(mx));
        rep(len,1,M) rep(R,len,n) {
            int v=sum[R]-sum[R-len];
            rep(i,R-len+1,R) cmx(mx[i][len],v);
        }
        rep(L,1,M) {
            memset(k,-63,sizeof(k));
            rep(R,L,M) rep(i,1,n) {
                cmx(k[i],mx[i][R]),ans[L][R]^=1ull*i*k[i];
                // printf("%lld%c",k[i],i==n?'\n':' ');
            }
        }
        rep(i,1,q) printf("%llu\n",ans[L[i]][R[i]]);
    }
}
signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=rd();
    rep(i,1,n) a[i]=rd(),sum[i]=sum[i-1]+a[i];
    q=rd();
    rep(i,1,q) L[i]=rd(),R[i]=rd();
    if(B::check()) B::Main(),exit(0);
    return 0;
}
//g++ -Wall -O2 -std=c++14 -fsanitize=address,undefined -o query query.cpp