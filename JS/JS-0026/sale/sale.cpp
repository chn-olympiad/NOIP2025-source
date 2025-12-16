#include <bits/stdc++.h>
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define DF(i,l,r) for(int i=(l);i>=(r);i--)
#define ms(x,y) memset(x,y,sizeof(x))
#define all(x) x.begin(),x.end()
#define SZ(x) (int)x.size()-1
#define pb push_back
using namespace std;
typedef long long LL;
typedef unsigned long long ull;
typedef pair<int,int> pii;
template<typename T> void chkmin(T &x,T y){ x=min(x,y);}
template<typename T> void chkmax(T &x,T y){ x=max(x,y);}
template<typename T> void read(T &x){
    x=0;int r=1;char ch=getchar();
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') r=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+ch-48;
    x*=r;
}
const int N=10010,P=998244353;
int n,m,a[N],pw2[N],ipw2[N],id[N];
struct Info{ int v,id,o;}b[N];
int fac[N],ifac[N];
int qmi(int x,int y){
    int res=1;for(;y;y>>=1){ if(y&1) res=1ll*res*x%P;x=1ll*x*x%P;}
    return res;
}
int bin(int x,int y){ if(x<y||y<0) return 0;return 1ll*fac[x]*ifac[y]%P*ifac[x-y]%P;}
void comb(int n){
    pw2[0]=1;F(i,1,n) pw2[i]=pw2[i-1]*2%P;
    int iv2=qmi(2,P-2);
    ipw2[0]=1;F(i,1,n) ipw2[i]=1ll*ipw2[i-1]*iv2%P;
    fac[0]=1;F(i,1,n) fac[i]=1ll*fac[i-1]*i%P;
    ifac[n]=qmi(fac[n],P-2);DF(i,n-1,0) ifac[i]=1ll*ifac[i+1]*(i+1)%P;
}
void work(){
    read(n),read(m);
    F(i,1,n) read(a[i]),b[i*2-1]={a[i]*2,i,1},b[i*2]={a[i],i,2};
    sort(b+1,b+2*n+1,[&](Info x,Info y){
        if(x.v^y.v) return x.v>y.v;
        if(x.o^y.o) return x.o>y.o;
        return x.id<y.id;});
    F(i,1,n) id[i]=i;
    sort(id+1,id+n+1,[&](int x,int y){ if(a[x]^a[y]) return a[x]>a[y];return x<y;});
    int ans=pw2[n],l=1,r=0;
    F(i,1,2*n){
        if(b[i].o==2){
            l++;
            int lef=m-1-(l-1);
            if(lef<0) continue;
            int cur=r+1;
            DF(j,r,l){
                if(a[b[i].id]<=a[id[j]]) break;
                while(cur<=n&&a[id[cur]]+a[id[j]]>=a[b[i].id]) cur++;
                ans=(ans-1ll*ipw2[i-(l-1)]*bin(j-l+l-2,lef)%P*ipw2[cur-r-1]%P*pw2[n])%P;
            }
        }
        else r++;
    }
    printf("%d\n",(ans+P)%P);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    comb(N-1);
    int tid,T;read(tid),read(T);
    while(T--) work();
    return 0;
}
