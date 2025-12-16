#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5005,mod=998244353,inf=2e9;
ll c,t,n,m,ans,a[N],w[N],vis[N];
struct F{ll x,y,i;}f[N];
bool cmp(F p,F q){return p.x*q.y!=q.x*p.y?p.x*q.y>q.x*p.y:p.x!=q.x?p.x>q.x:p.i<q.i;}
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
}
int chk(){
    ll tmp=m,mna=inf,mnb=inf,mx=0;
    for(int i=1;i<=n;i++) f[i]={a[i],w[i],i},vis[i]=0;
    sort(f+1,f+n+1,cmp);
    for(int i=1;i<=n;i++) if(tmp>=f[i].y) vis[i]=1,tmp-=f[i].y;
    if(tmp) mna=0;
    for(int i=1;i<=n;i++) if(vis[i]&&f[i].y<2)
        if(f[i].x<mna) mnb=mna,mna=f[i].x;
        else if(f[i].x<mnb) mnb=f[i].x;
    for(int i=1;i<=n;i++) if(!vis[i]&&f[i].y>1) mx=max(mx,f[i].x);
    return mna+mnb>=mx;
}
int main(){
    // freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cin>>c>>t;
    while(t--){
        cin>>n>>m,ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(n<=10){
            for(int i=0;i<1<<n;i++){
                for(int j=1;j<=n;j++) if(i>>j-1&1) w[j]=2; else w[j]=1;
                ans+=chk();
            }
            cout<<ans<<'\n';
        }else if(m==2*n-1||c==18) cout<<qpow(2,n)<<'\n';
        else if(m==2*n-2){
            ans=qpow(2,n);
            for(int i=1;i<=n;i++) w[i]=2;
            for(int i=1;i<=n;i++) w[i]=1,ans-=1-chk(),w[i]=2;
            cout<<ans<<'\n';
        }else if(m==2){

        }
    }
    return 0;
}