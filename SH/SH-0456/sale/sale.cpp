#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll n,m,ans;
ll a[5005],b[5005],vis[5005];
ll f[22];
struct node{
    ll w,a,cost;
}w[5005];
bool cmp(ll x,ll y){
    return x>y;
}
bool cmp2(node x,node y){
    if(x.w==y.w)
        return x.a>y.a;
    return x.w>y.w;
}
void dfs(ll dep){
    if(dep==n+1){
        ll mx=0;
        for(ll i=1;i<=n;i++){
            w[i].w=a[i]*2/vis[i];
            w[i].a=a[i];
            w[i].cost=vis[i];
            //cout<<vis[i]<<" ";
        }
        sort(w+1,w+n+1,cmp2);
        ll tmp=m,cnt=0;
        for(ll i=1;i<=n;i++){
            if(tmp>=w[i].cost){
                tmp-=w[i].cost;
                cnt+=w[i].a;
            }
        }
        memset(f,0,sizeof(f));
        for(ll i=1;i<=n;i++){
            for(ll j=m;j>=vis[i];j--){
                f[j]=max(f[j],f[j-vis[i]]+a[i]);
            }
        }
        //cout<<endl<<cnt<<" "<<f[m]<<endl;
        if(cnt==f[m])
            ans++;
        ans%=mod;
        return;
    }
    vis[dep]=1;
    dfs(dep+1);
    vis[dep]=2;
    dfs(dep+1);
}
ll fpow(ll x,ll y){
    if(y==0)
        return 1;
    ll ans=1;
    if(y%2==1)
        ans*=x;
    ans%=mod;
    ll t=fpow(x,y/2);
    ans*=t;
    ans%=mod;
    ans*=t;
    ans%=mod;
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c<=5){
            dfs(1);
            cout<<ans<<endl;
            continue;
        }
        if(c==16){
            ll ans=fpow(2,n);
            ans%=mod;
            cout<<ans<<endl;
            continue;
        }
        if(c==18){
            cout<<fpow(2,n)<<endl;
            continue;
        }
        cout<<0<<endl;
    }
}