#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define For(i,a,b) for(int i=(a);i<=(b);++i)
#define Rep(i,a,b) for(int i=(a);i>=(b);--i)
#define fre(x) freopen(#x ".in","r",stdin),freopen(#x ".out","w",stdout)
#define int ll
const int N=5e4+10,mod=998244353;
int C=0,n,m,a[N],w[N];
struct node{
    int id,a,w;
    bool operator<(const node& oth)const{
        return a*oth.w==oth.a*w?(a==oth.a?id<oth.id:a>oth.a):a*oth.w>oth.a*w;
    }
}num[N];
ll ans=0;
ll f[N];
ll qpow(ll x,ll k){
    ll res=1;
    while(k){
        if(k&1) res=res*x%mod;
        k>>=1,x=x*x%mod;
    }
    return res;
}
void calc(){
    For(i,1,n) num[i]={i,a[i],w[i]};
    sort(num+1,num+n+1);
    For(i,0,m) f[i]=0;
    For(i,1,n) Rep(j,m,w[i]) f[j]=max(f[j],f[j-w[i]]+a[i]);
    ll maxn=0;
    For(i,0,m) maxn=max(maxn,f[i]);
    ll t=m,sum=0;
    For(i,1,n) if(t>=num[i].w) t-=num[i].w,sum+=num[i].a;
    if(maxn<=sum) ans++;
}
void dfs(int x){
    if(x>n) return calc();
    For(i,1,2) w[x]=i,dfs(x+1);
}
void solve(){
    cin>>n>>m;
    For(i,1,n) cin>>a[i];
    sort(a+1,a+n+1);
    if(a[1]==a[n]){
        cout<<qpow(2,n)<<endl;
        return ;
    }
    ans=0;
    dfs(1);
    cout<<ans<<endl;
}
signed main(){
    fre(sale);
    ios::sync_with_stdio(0),cin.tie(0);
    int T;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}