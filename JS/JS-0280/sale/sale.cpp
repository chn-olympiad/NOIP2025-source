#include <bits/stdc++.h>
using namespace std;
#define For(i,a,b)for(int i=a;i<=b;i++)
#define rFor(i,a,b)for(int i=b;i>=a;i--)
#define eFor(i,u)for(int i=h[u];~i;i=ne[i])
#define popcnt __builtin_popcount
#define ctz __builtin_ctz
#define fi first
#define se second
#define pii pair<int,int>
#define dbg(v)cerr<<(v)<<"\n"
#define endl '\n'
#define ms(v,u)memset(v,u,sizeof v)
#define File(name)freopen(#name".in","r",stdin),freopen(#name".out","w",stdout),ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define ll long long
#define int long long
const int N=1e6+5,mod=998244353;

int E[N],W[N],h[N],ne[N],NNN;//rep N to others, ms(h,-1)
void add(int u,int v,int w){
    E[NNN]=v,W[NNN]=w,ne[NNN]=h[u],h[u]=NNN++;
} 

void madd(int&a,int b){a=(a+b)%mod;}
void mmul(int&a,int b){a=((ll)a*b)%mod;}
void msub(int&a,int b){a=(a-b)%mod;}
void chkmax(int&a,int b){a=max(a,b);}
void chkmin(int&a,int b){a=min(a,b);}
int lowbit(int u){return 1<<ctz(u);}

int qpow(int a,int b,int m=mod){
    if(b==0)return 1;
    int v=qpow(a,b>>1);v=(ll)v*v%m;
    if(b&1)v=(ll)v*a%m;
    return v;
}
int n,m,a[N],fact[N],inv[N];
void init(){
    fact[0]=1;
    For(i,1,N-1)fact[i]=(ll)fact[i-1]*i%mod;
    inv[N-1]=qpow(fact[N-1],mod-2);
    rFor(i,1,N-2)inv[i]=(ll)inv[i+1]*(i+1)%mod;
}
int C(int a,int b){
    return (ll)fact[a]*inv[b]%mod*inv[a-b]%mod;
}
int dv[N];
void solve(){
    cin>>n>>m;
    if(m==2*n-1){
        cout<<(1<<n)<<endl;
        return;
    }else if(m==2*n-2){
        cout<<(1<<n)<<endl;
        return;
    }

    For(i,1,n)cin>>a[i],a[i]*=2,dv[i*2]=a[i],dv[i*2-1]=a[i]/2;
    sort(a+1,a+n+1);
    sort(dv+1,dv+2*n+1);
    int ans=0;
    For(i,1,2*n){
        int w=dv[i],fcnt=0,tot=0,src=0,mul=1;
        For(j,1,n){
            if(a[j]<w)mmul(mul,2);
            else if(a[j]==w)src++,tot++;
            else if(a[j]/2==w)tot++;
            else if(a[j]>w)fcnt++;
        }
        if(fcnt+tot<=m&&m<=fcnt+tot+tot-src){
            int sub=m-fcnt-tot,mut=tot-src;
            ans+=(ll)mul%mod;
        }
    }
    cout<<ans<<endl;
}
signed main(){
    File(sale);
    init();
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
