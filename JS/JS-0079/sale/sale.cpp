#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
const int mod = 998244353;
int read() {
    char c=getchar();
    int x=0,f=1;
    while(c<'0'||c>'9') {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
int n,m;
int a[N];
struct node {
    double x;
    int id;
    int w;
} b[N];
bool cmp(node x, node y) {
    if(x.x!=y.x) return x.x>y.x;
    if(a[x.id]!=a[y.id]) return a[x.id]>a[y.id];
    return x.id<y.id;
}
void solve() {
    n=read();
    m=read();
    for(int i=1; i<=n; i++) {
        a[i]=read();
    }
    int ans=0;
    b[n+1]={0,0,1};
    for(int i=0; i<(1<<n); i++) {
        for(int j=0; j<n; j++) {
            if((i>>j)&1) b[j+1]={1.0*a[j+1]/2,j+1,2};
            else b[j+1]={a[j+1],j+1,1};
        }
        sort(b+1,b+n+1,cmp);
        int s=m,lst=0,pos=0;
        for(int j=1; j<=n; j++) {
            if(b[j].w==1) lst=j;
            if(s>=b[j].w) s-=b[j].w;
            else if(s) {
                pos=j;
                break;
            }
        }
        if(!pos||!lst) {
            ans++;
            continue;
        }
        int nxt=0;
        for(int j=pos; j<=n+1; j++) {
            if(b[j].w==1) {
                nxt=j;
                break;
            }
        }
        if(b[lst].x+b[nxt].x>=b[pos].x*2) {
            ans++; continue;
        }
    }
    printf("%d\n",ans);
}
void solve2() {
    n=read();m=read();
    for(int i=1; i<=n; i++) {
        a[i]=read();
    }
    int ans=1;
    for(int i=1; i<=n; i++) {
        ans=1ll*ans*2%mod;
    }
    printf("%d\n",ans);

}
int fac[N],inv[N];
int qpow(int x, int y) {
    int res=1;
    while(y) {
        if(y%2==1) res=1ll*res*x%mod;
        x=1ll*x*x%mod;
        y/=2;
    }
    return res;
}
int C(int x, int y) {
    if(y==0) return 1;
    if(x==y) return 1;
    return 1ll*fac[x]*inv[y]%mod*inv[x-y]%mod;
}
int cnt[N];
bool cmp2(int x, int y) {return x>y;}
void solve3() {
    n=read(); m=read();
    for(int i=1; i<=n; i++) a[i]=read();
    sort(a+1,a+n+1,cmp2);
    cnt[n]=n;
    for(int i=n; i>=2; i--) {
        if(a[i]==a[i-1]) cnt[i-1]=cnt[i];
        else cnt[i-1]=i-1;
    }
    int ans=0;
    for(int i=0; i<=n; i++) {
        if(i%2==m%2) {
            ans=(ans+C(n,i))%mod;
            continue;
        }
        if(m<=i) {
            ans=(ans+C(n,i))%mod;
            continue;
        }
        int num=(m-i)/2;
        ans=(ans+C(i+num,i))%mod;
    }
    printf("%d\n",ans);
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),t=read();
    fac[0]=inv[0]=1;
    for(int i=1; i<N; i++) fac[i]=1ll*fac[i-1]*i%mod;
    inv[N-1]=qpow(fac[N-1],mod-2);
    for(int i=N-2; i>=1; i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
    while(t--) {
        if(c<=5) solve();
        else if(c==18) solve2();
        else solve3();
    }
    return 0;
}
