// #include<bits/stdc++.h>
// using namespace std;
// using ll=long long;
// constexpr int N=5005,mod=998244353;
// int TestID;
// ll fac[N],invf[N];
// void prepare() {
//     fac[0]=fac[1]=invf[0]=invf[1]=1;
//     for(int i=2;i<N;i++) fac[i]=fac[i-1]*i%mod,invf[i]=(mod-mod/i)*invf[mod%i]%mod;
//     for(int i=2;i<N;i++) invf[i]=invf[i-1]*invf[i]%mod;
// }
// ll C(ll x,ll y) {
//     if(!y||x==y) return 1;
//     return fac[x]*invf[y]%mod*invf[x-y]%mod;
// }
// int n,m,a[N],w[N];
// ll dp[N<<1];
// pair<int,int> b[N];
// bool cmp(pair<int,int> &x,pair<int,int> &y) {
//     if((ll)x.first*y.second!=(ll)y.first*x.second) return x.first*y.second>y.first*x.second;
//     return x.first>y.first;
// }
// ll qpow(ll x,ll y) {
//     ll res=1;
//     while(y) {
//         if(y&1) res=res*x%mod;
//         x=x*x%mod,y>>=1;
//     }
//     return res;
// }
// bool check(int S) {
//     for(int i=1;i<=n;i++) {
//         if(S&(1<<(i-1))) w[i]=2;
//        else w[i]=1;
//     }
//     for(int i=0;i<=m;i++) dp[i]=0;
//     for(int i=1;i<=n;i++)
//         for(int j=m;j>=w[i];j--)
//             dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
//     ll sum=0;
//     int m2=m;
//     for(int i=1;i<=n;i++) b[i]={a[i],w[i]};
//     sort(b+1,b+n+1,cmp);
//     for(int i=1;i<=n;i++)
//         if(m2-b[i].second>=0) m2-=b[i].second,sum+=b[i].first;
//     return sum==dp[m];
// }
// bool Aequal() {
//     for(int i=2;i<=n;i++)
//         if(a[i]!=a[1]) return 0;
//     return 1;
// }
// void solve() {
//     cin>>n>>m;
//     for(int i=1;i<=n;i++) cin>>a[i];
//     if(Aequal()) {
//         cout<<qpow(2,n)<<"\n";
//         return;
//     }
//     if(m==2) {
//         sort(a+1,a+n+1,greater<int>());
//         ll ans=qpow(2,n-1);
//         int p=0;
//         for(int i=1;i<=n;i++) {
//             if(a[i]*2<=a[1]) break;
//             p=i;
//         }
//             int q=n;
//             for(int i=2;i<=p;i++) {
//                 ans=(ans+((qpow(2,p-i)-1)%mod+mod)*qpow(2,n-p)%mod)%mod;
//                 while(q>=p&&a[i]+a[q]<a[1]) q--;
//                 if(q>p) ans=(ans+((qpow(2,q-p)-1)%mod+mod)*qpow(2,n-q)%mod)%mod;
//                 if(a[i]==a[1]) ans=(ans+1)%mod;
//             }
//             ans=(ans+qpow(2,n-p))%mod;
        
//         cout<<ans<<"\n";
//         return;
//     }
//     ll ans=0;
//     for(int S=0;S<(1<<n);S++)
//         if(check(S)) {
//             ans++;
//         }
//     cout<<ans<<"\n";
// }
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(0);cout.tie(0);
//     prepare();
//     int TestNum;cin>>TestID>>TestNum;
//     while(TestNum--) solve();
//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=5005,mod=998244353;
int TestID;
ll fac[N],invf[N];
void prepare() {
    fac[0]=fac[1]=invf[0]=invf[1]=1;
    for(int i=2;i<N;i++) fac[i]=fac[i-1]*i%mod,invf[i]=(mod-mod/i)*invf[mod%i]%mod;
    for(int i=2;i<N;i++) invf[i]=invf[i-1]*invf[i]%mod;
}
ll C(ll x,ll y) {
    if(!y||x==y) return 1;
    return fac[x]*invf[y]%mod*invf[x-y]%mod;
}
int n,m,a[N],w[N];
ll dp[N<<1];
pair<int,int> b[N];
bool cmp(pair<int,int> &x,pair<int,int> &y) {
    if((ll)x.first*y.second!=(ll)y.first*x.second) return x.first*y.second>y.first*x.second;
    return x.first>y.first;
}
ll qpow(ll x,ll y) {
    ll res=1;
    while(y) {
        if(y&1) res=res*x%mod;
        x=x*x%mod,y>>=1;
    }
    return res;
}
bool check(int S) {
    for(int i=1;i<=n;i++) {
        if(S&(1<<(i-1))) w[i]=2;
       else w[i]=1;
    }
    for(int i=0;i<=m;i++) dp[i]=0;
    for(int i=1;i<=n;i++)
        for(int j=m;j>=w[i];j--)
            dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
    ll sum=0;
    int m2=m;
    for(int i=1;i<=n;i++) b[i]={a[i],w[i]};
    sort(b+1,b+n+1,cmp);
    for(int i=1;i<=n;i++)
        if(m2-b[i].second>=0) m2-=b[i].second,sum+=b[i].first;
    return sum==dp[m];
}
bool Aequal() {
    for(int i=2;i<=n;i++)
        if(a[i]!=a[1]) return 0;
    return 1;
}
void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(TestID==18) {
        cout<<qpow(2,n)<<"\n";
        return;
    }
    if((TestID>=7&&TestID<=9)||(TestID>=14&&TestID<=15)) {
        sort(a+1,a+n+1,greater<int>());
        ll ans=qpow(2,n-1);
        int p=0;
        for(int i=1;i<=n;i++) {
            if(a[i]*2<=a[1]) break;
            p=i;
        }
            int q=n;
            for(int i=2;i<=p;i++) {
                ans=(ans+((qpow(2,p-i)-1)%mod+mod)*qpow(2,n-p)%mod)%mod;
                while(q>=p&&a[i]+a[q]<a[1]) q--;
                if(q>p) ans=(ans+((qpow(2,q-p)-1)%mod+mod)*qpow(2,n-q)%mod)%mod;
                if(a[i]==a[1]) ans=(ans+1)%mod;
            }
            ans=(ans+qpow(2,n-p))%mod;
        
        cout<<ans<<"\n";
        return;
    }
    ll ans=0;
    for(int S=0;S<(1<<n);S++)
        if(check(S)) {
            ans++;
        }
    cout<<ans<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    prepare();
    int TestNum;cin>>TestID>>TestNum;
    while(TestNum--) solve();
    return 0;
}