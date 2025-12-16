#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using pi=pair<int,int>;
#define fi first
#define se second
template<typename T>void debug(char *s,T x){cerr<<s<<" = "<<x<<'\n';}
template<typename T,typename ...Ar>void debug(char*s,T x,Ar...y) {
    int dep=0;
    while(*s!=','||dep)dep+=(*s=='('?1:*s==')'?-1:0),cerr<<*s++;
    cerr<<" = "<<x<<", ",debug(s+1,y...);
}
#define gdb(...) debug((char*)#__VA_ARGS__,__VA_ARGS__)
const int N=10005,mod=998244353;
int type,n,m,a[N];
ll pw[N],fc[N],inv[N];
ll qp(ll a,int b){ll ans=1;for(;b;b>>=1,a=a*a%mod)if(b&1)ans=ans*a%mod;return ans;}
ll C(int n,int m){return n<m||m<0?0:fc[n]*inv[n-m]%mod*inv[m]%mod;}
void init(int n) {
    fc[0]=pw[0]=1;
    for(int i=1;i<=n;i++)fc[i]=fc[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
    inv[n]=qp(fc[n],mod-2);
    for(int i=n-1;~i;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]*=2;
    if(m==1)return cout<<pw[n]<<'\n',void();
    sort(a+1,a+n+1,greater<int>());
    ll ans=0;
    for(int i=1;i<=n;i++) {
        int l=0,r=0,t=0;
        for(int j=1;j<=n;j++)if(j!=i) {
            if(j<i)l++,r+=2;
            else if(a[j]>a[i]/2)r++;
            else t++;
        }
        if(l>m-2)continue;
        for(int j=n,k=0,p=0;j>i;j--)if(a[j]>a[i]/2&&a[j]<a[i]) {
            p=max(p,j);
            while(p<n&&1ll*a[p+1]+a[j]>=a[i])p++;
            k++,ans=(ans+C(n-t-k-1,m-2-l)*pw[n-p])%mod;
        }
    }
    ans=(pw[n]+mod-ans)%mod;
    cout<<ans<<'\n';
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    init(10000);
    int tt;cin>>type>>tt;
    while(tt--)solve();
    return 0;
}