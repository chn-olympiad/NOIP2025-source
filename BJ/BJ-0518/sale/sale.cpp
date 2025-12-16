#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll db=1;
const ll mod=998244353;
struct node{
    double v;
    ll a,id;
};
bool cmp(node a,node b){
    if(a.v!=b.v)return a.v>b.v;
    else if(a.a!=b.a)return a.a>b.a;
    return a.id<b.id;
}
void solve(ll n,ll m,vector<ll>&a){
    auto f1=[&](vector<ll>&w){
        vector<node>b;
        for(ll i=1;i<=n;i++)b.push_back({a[i]*1.0/w[i],a[i],i});
        sort(b.begin(),b.end(),cmp);
        ll ans=0,mm=m;
        for(ll i=0;i<b.size();i++){
            if(w[b[i].id]<=mm)ans+=b[i].a,mm-=w[b[i].id];
        }
        return ans;
    };
    auto f2=[&](vector<ll>&w){
        vector<ll>d(m+1);
        ll ans=0;
        for(ll i=1;i<=n;i++){
            for(ll j=m;j>=w[i];j--)d[j]=max(d[j],d[j-w[i]]+a[i]),ans=max(ans,d[j]);
        }
        return ans;
    };
    ll N=1<<n,ans=0;
    for(ll i=0;i<N;i++){
        vector<ll>w(n+1);
        for(ll j=0;j<n;j++){
            if(i&(1<<j))w[j+1]=2;
            else w[j+1]=1;
        }
        if(f1(w)==f2(w))ans++;
        if(db&2)printf(":n=%lld:m=%lld:i=%lld:f1=%lld:f2=%lld\n",n,m,i,f1(w),f2(w));
        if(db&2)for(ll j=1;j<=n;j++)printf(":i=%lld:w=%lld\n",j,w[j]);
    }
    cout<<ans<<"\n";
}
void solve2(ll n,ll m,vector<ll>&a){
    sort(a.begin(),a.end());
    ll f=0;
    for(ll i=2;i<=n;i++)if(a[i]!=a[i-1])f=1;
    if(f==0){
        auto qpow=[&](ll a,ll b){
            ll ans=1;
            for(;b;b>>=1,a=a*a%mod)if(b&1)ans=(ans*a)%mod;
            return ans;
        };
        cout<<qpow(2,n)<<"\n";
        return;
    }
    else{
        vector<vector<ll>>d(n+1,vector<ll>(m+1));d[0][0]=1;
        for(ll i=1;i<=n;i++){
            for(ll j=m;j>=a[i];j--){
                if(a[i]*1.0/2<a[i-1]*1.0)d[i][j]=(j>1?d[i-1][j-2]:0);
                else d[i][j]=(d[i-1][j-1]+(j>1?d[i-1][j-2]:0))%mod;
            }
        }
        ll ans=0;
        for(ll i=1;i<=m;i++)ans=(ans+d[n][i])%mod;
        cout<<ans<<"\n";
    }
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    if(db&1)freopen("sale.in","r",stdin);
    if(db&1)freopen("sale.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        ll n,m;cin>>n>>m;
        vector<ll>a(n+1);
        for(ll i=1;i<=n;i++)cin>>a[i];
        if(n<=10)solve(n,m,a);
        else solve2(n,m,a);
    }

    return 0;
}
