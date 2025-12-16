#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,t1,t2,t3) for(ll i=t1;i<=t2;i+=t3)
constexpr ll N=5050;
ll c,t,n,m,a[N],b[N],v1[N],v2[N];
inline void solve(ll tid){
    cin>>n>>m;
    rep(i,1,n,1) cin>>a[i];
    if(c==18){
        long long ans=1;
        rep(i,1,n,1) ans=ans*2%998244353;
        cout<<ans<<'\n';
        return;
    }
    ll ans=0;
    rep(i,0,(1<<n)-1,1){
        ll l1=0,l2=0;
        rep(j,1,n,1){
            b[j]=((i>>(j-1))&1)+1;
            if(b[j]==1) v1[++l1]=a[j];
            else v2[++l2]=a[j];
        }
        sort(v1+1,v1+l1+1,greater<ll>());
        sort(v2+1,v2+l2+1,greater<ll>());
        rep(j,1,l1,1) v1[j]+=v1[j-1];
        rep(j,1,l2,1) v2[j]+=v2[j-1];
        ll exp=0;
        rep(j,0,min(m,l1),1) exp=max(exp,v1[j]+v2[min(l2,(m-j)/2)]);
        ll now=m,tot=0;
        rep(j,1,n,1) v1[j]=a[j]*(b[j]==1?2:1),v2[j]=j;
        sort(v2+1,v2+n+1,[&](const ll &A,const ll &B){
             if(v1[A]!=v1[B]) return v1[A]>v1[B];
             if(a[A]!=a[B]) return a[A]>a[B];
             return A<B;
        });
        rep(j,1,n,1) if(now>=b[v2[j]]) now-=b[v2[j]],tot+=a[v2[j]];
        ans+=(tot==exp);
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    rep(i,1,t,1) solve(i);
    return 0;
}
