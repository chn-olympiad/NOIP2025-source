#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define mpr make_pair
#define sz(x) (int)x.size()
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pii;
inline int read(){
    char ch;int s=0,w=1;
    while((ch=getchar())<'0'||ch>'9')if(ch=='-')w=-1;
    while(ch>='0'&&ch<='9')s=(s<<1)+(s<<3)+(ch^48),ch=getchar();
    return s*w;
}
const int MOD=998244353;
const int N=5005;
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1ll) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}
int a[N];
pii x[N];
int n,m;
bool cmp(pii a,pii b){
    ll la=a.first*b.second,lb=b.first*a.second;
    if(la!=lb) return la>lb;
    else return a.first>b.first;
}
ll ansr(){
    sort(x,x+n,cmp);
    ll mm=m,res=0;
    for(int i=0;i<n;i++){
        if(mm>=x[i].second){
            mm-=x[i].second;
            res+=x[i].first;
        }
    }
    return res;
}
ll ansbest(){
    vector<int> g(m+1,0);
    for(int i=0;i<n;i++){
        vector<int> f(m+1,0);
        for(int j=0;j<=m;j++){
            if(j-x[i].second>=0){
                f[j]=max(g[j],g[j-x[i].second]+x[i].first);
            }else{
                f[j]=g[j];
            }
        }
        g=f;
    }
    ll ans=0;
    for(int j=0;j<=m;j++) ans=max(ans,g[j]);
    return ans;
}
void solve(){
    n=read(),m=read();
    for(int i=0;i<n;i++) a[i]=read();
    ll ans=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=0;j<n;j++){
            if(i&(1<<j)){
                x[j]=mpr(a[j],1);
            }else x[j]=mpr(a[j],2);
        }
        if(ansr()==ansbest()){
            ans++;
        }
    }
    cout<<ans<<'\n';
}
main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),T=read();
    if(c==18){
        while(T--){
            n=read(),m=read();
            for(int i=1,xx;i<=n;i++) xx=read();
            cout<<qpow(2,n)<<'\n';
        }
    }else{
        while(T--) solve();
    }
    return 0;
}