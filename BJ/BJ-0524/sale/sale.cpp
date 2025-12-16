#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll a[5005];
const ll mod=998244353;
ll w[5005],p[5005];
ll n,m;
bool cmp(ll x,ll y){
    double t1=1.0*a[x]/w[x],t2=1.0*a[y]/w[y];
    if(t1==t2){
        if(a[x]==a[y]){
            return x<y;
        }
        return a[x]>a[y];
    }
    return t1>t2;
}
ll f[25];
ll tot=0;
void dfs(ll x){
    if(x>n){
        for (int i=1;i<=n;i++){
            p[i]=i;
        }
        sort(p+1,p+n+1,cmp);
        ll t=m,jz=0;
        for (int i=1;i<=n;i++){
            if(t>=w[p[i]]){
                t-=w[p[i]];
                jz+=a[p[i]];
            }
        }
        for (int j=0;j<=m;j++){
            f[j]=0;
        }
        for (int i=1;i<=n;i++){
            for (int j=m;j>=w[i];j--){
                f[j]=max(f[j],f[j-w[i]]+a[i]);
            }
        }
        ll ans=0;
        for (int i=0;i<=m;i++){
            ans=max(ans,f[i]);
        }
        if(ans==jz){
            tot++;
        }
        return ;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll c,_;
    cin>>c>>_;
    while(_--){
        cin>>n>>m;
        bool flg=1;
        bool subB=1;
        for (int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]<=500000000){
                subB=0;
            }
        }
        sort(a+1,a+n+1);
        for(int i=2;i<=n;i++){
            if(a[i]!=a[i-1]){
                flg=0;
                break;
            }
        }
        if(n<=10){
            tot=0;
            dfs(1);
            cout<<tot<<"\n";
            continue;
        }
        if(flg||m==2*n-1){
            ll res=1;
            for (int i=1;i<=n;i++){
                res=res*2ll%mod;
            }
            cout<<res<<"\n";
            continue;
        }
    }
    return 0;
}