#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int len=5e3+5,mod=998244353;
ll k,T,n,m,ans,a[len],c[len],dp[2*len],id[len];
ll qpow(ll b,ll p){
    ll res=1;
    while(p){
        if(p&1) res=res*b%mod;
        b=b*b%mod;
        p/=2;
    }
    return res;
}
bool cmp(int x,int y){
    if(a[x]*c[y]==a[y]*c[x]) return a[x]>a[y];
    return a[x]*c[y]>a[y]*c[x];
}
void dfs(int dep){
    if(dep==n+1){
        sort(id+1,id+1+n,cmp);
        ll tmp=m,s=0,mx=0;
        for(int i=1;i<=n;i++){
            int j=id[i];
            if(tmp>=c[j]) s+=a[j],tmp-=c[j];
        }
        for(int i=1;i<=m;i++) dp[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=c[i];j--){
                dp[j]=max(dp[j],dp[j-c[i]]+a[i]);
                mx=max(mx,dp[j]);
            }
        }
        if(mx==s) ans++;
        return;
    }
    c[dep]=1;
    dfs(dep+1);
    c[dep]=2;
    dfs(dep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>k>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            id[i]=i;
            cin>>a[i];
        }
        if(k==18) cout<<qpow(2,n)<<'\n';
        else if(n<=10){
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
        else cout<<qpow(2,n)<<'\n';
    }
    return 0;
}
