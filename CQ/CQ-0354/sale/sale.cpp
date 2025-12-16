#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e4+5;
const ll mod=998244353;
const ll inf=5e8;
ll n,m,top,c,t;
ll dp[maxn];
double a[maxn],b[maxn];
ll w[maxn],sum[maxn],infac[maxn],g[maxn],fin;
struct node{
    double w;
    int id;
    ll x;
}arr[maxn];
bool cmp(node a,node b){
    if(a.w!=b.w) return a.w>b.w;
    if(a.x!=b.x) return a.x>b.x;
    return a.id<b.id;
}
ll qpow(ll x,ll y){
    ll ans=1,res=x;
    while(y){
        if(y&1) ans=ans*res%mod;
        res=res*res%mod;
        y>>=1;
    }
    return ans%mod;
}
void work(){
    sum[0]=1ll,infac[0]=1ll;
    for(int i=1;i<maxn;i++){
        sum[i]=sum[i-1]*i%mod;
        infac[i]=qpow(sum[i],mod-2)%mod;
    }
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++){
            double tmp=b[i]/a[i];
            w[i]=a[i];
            arr[i]={tmp,i,g[i]};
        }
        sort(arr+1,arr+n+1,cmp);
        ll ans=m,res=0ll;
        for(int i=1;i<=n;i++){
            if(ans>=a[arr[i].id]){
                ans-=a[arr[i].id];
                res+=arr[i].x;
            }
        }
        for(int i=0;i<=m;i++) dp[i]=0ll;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+g[i]);
            }
        }
        if(res==dp[m]) fin++;
        return;
    }
    a[x]=1;dfs(x+1);
    a[x]=2;dfs(x+1);
}
ll A(ll x,ll y){return sum[x]*infac[x-y]%mod;}
ll C(ll x,ll y){return A(x,y)*infac[y]%mod;}
void solve(){
    cin>>n>>m;int h=0,flag=0,check=0;
    for(int i=1;i<=n;i++){
        cin>>g[i];
        b[i]=g[i];
        if(g[i]<=inf) check=1;
        if(i==1) h=g[i];
        else if(g[i]!=h) flag=1;
    }
    if(n<=5){
    	dfs(1);
    	cout<<fin<<"\n";
    	return;
	}
    if(flag==0){
        cout<<qpow(2,n);
        return;
    }
    if(check==0){
        ll ans=0;
        for(int i=1;i<=m;i+=2){
            ll tmp=m-i;
            if(tmp>n) continue;
            ll cnt=(C(n,tmp)%mod-C(n-1,tmp-1))%mod;
            ans+=cnt;
        }
        ll res=(qpow(2,n)%mod-ans%mod+mod)%mod;
        cout<<res<<"\n";
        return;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;work();
    while(t--) solve();
    return 0;
}