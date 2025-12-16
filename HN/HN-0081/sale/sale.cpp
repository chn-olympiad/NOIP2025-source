#include<bits/stdc++.h>
#define int long long
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)
#define lowbit(x) ((x)&-(x))
#define pii pair<int,int> 

using namespace std;
inline int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
    while(c>='0'&&c<='9') {x=x*10+c-'0';c=getchar();}
    return f*x;
}
inline void print(int x){
    if(x>9) print(x/10);
    putchar(x%10+'0');
}
const int N=2e5+5,mod=998244353;
int qpow(int x,int b){
    int res=1;
    while(b){
        if(b&1) res=res*x%mod;
        x=x*x%mod;b>>=1;
    }
    return res;
}
int fac[N],inv[N],p2[N];
int C(int n,int m){
    if(n<m||m<0) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void init(int n){
    fac[0]=p2[0]=1;
    for(int i=1;i<=n;i++) p2[i]=p2[i-1]*2%mod;
    for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
    inv[n]=qpow(fac[n],mod-2);
    for(int i=n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
int id,T;
int n,m;
int a[N],b[N];
int w[N];
struct node{
    int x,w;
}q[N];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) {
        if(a[i]==a[i-1]) b[i]=b[i-1]+1;
        else b[i]=0;
    }
    // int Cnt=0;
    // for(int S=0;S<(1<<n);S++) {
    //     for(int i=1;i<=n;i++) {
    //         if((S>>(i-1))&1) w[i]=2;
    //         else w[i]=1;
    //     }
    //     for(int i=1;i<=n;i++) q[i].x=a[i],q[i].w=w[i];
    //     sort(q+1,q+n+1,[](node x,node y){return x.x*y.w>y.x*x.w;});
    //     int res=m,ans=0;
    //     for(int i=1;i<=n;i++) {
    //         if(res>=q[i].w) res-=q[i].w,ans+=q[i].x; 
    //     }
    //     bool ok=1;
    //     for(int t=0;t<(1<<n);t++) {
    //         int k=0,all=m;
    //         for(int i=1;i<=n;i++) {
    //             if((t>>(i-1))&1) {
    //                 k+=q[i].x,all-=q[i].w;
    //             }  
    //         }
    //         if(all>=0) {
    //             if(k>ans) ok=0;
    //         }
    //         if(!ok) break;
    //     }
    //     if(!ok) {
    //         for(int i=1;i<=n;i++) {
    //             if((S>>(i-1))&1) cerr<<2<<' ';
    //             else cerr<<1<<' ';
    //         }
    //         cerr<<'\n';
    //         Cnt++;
    //     }
    // }
    // cerr<<Cnt<<'\n';
    // return ;

    int ans=0;
    for(int i=n;i>=1;i--) {
        int l=1,r=i-1;
        while(l<=r){
            if(a[mid]*2<=a[i]) l=mid+1;
            else r=mid-1;
        }
        if(l==i) continue;
        int res=0,x=n-i;
        for(int j=i-1,pl=0;j>=l;j--) {
            if(a[j]==a[i]) continue;
            while(pl<l-1&&a[pl+1]+a[j]<a[i]) pl++;
            res=(res+C(i-j-1+x,m-x-2)*p2[pl])%mod;
        }
        // cerr<<i<<' '<<res<<'\n';
        ans=(ans+res)%mod;
    }
    ans=(mod-ans+qpow(2,n))%mod;
    cout<<ans<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(N-1);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>id>>T;
    while(T--) {
        solve();
    }

    return 0;
}