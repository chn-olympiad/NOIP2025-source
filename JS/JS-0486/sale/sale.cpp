#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+10;
const int mod=998244353;
int a[N];
double w[N];
int v[N];
ll dp[N];
struct Node{
    double w;
    int v;
    int id;
    int a;
}node[N];
ll qpow(ll x,int n){
    ll rtn=1;
    while(n){
        if(n&1) rtn=rtn*x;
        x=x*x;
        rtn%=mod;
        x%=mod;
        n>>=1;
    }
    return rtn;
}
void solve1(int n,int m){
    ll ans=qpow(2,n);
    cout<<ans<<endl;
    return;
}
bool cmp(Node A,Node B){
    if(A.w!=B.w) return A.w>B.w;
    else if(A.a!=B.a) return A.a>B.a;
    else return A.id>B.id;

}
bool check(int n,int m){
    memset(dp,0,sizeof dp);
    for(int i=1;i<=n;i++){
        node[i]={w[i],v[i],i,a[i]};
    }
    sort(node+1,node+1+n,cmp);
    int las=m;
    ll sum=0;
    for(int i=1;i<=n;i++){
        if(las>=node[i].v){
            sum+=node[i].a;
            las-=node[i].v;
        }
        else continue;
    }
    for(int i=1;i<=n;i++){
        for(int j=m-node[i].v;j>=0;j--){
            dp[j+node[i].v]=max(dp[j+node[i].v],dp[j]+node[i].a);
        }
    }
    ll maxx=0;
    for(int i=1;i<=m;i++) maxx=max(maxx,dp[i]);
    if(sum>=maxx) return true;
    else return false;
}
void solve2(int n,int m){
    int ans=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=1;j<=n;j++){
            if(i&(1<<(j-1))){
                w[j]=a[j]/2.0;
                v[j]=2;
            }
            else {
                w[j]=a[j]/1.0;
                v[j]=1;
            }
        }
        if(check(n,m)) {
            ans++;
            ans%=mod;
        }
    }
    cout<<ans<<endl;
    return;
}
void solve3(int n,int m){
    sort(a+1,a+1+n);
    int maxx=a[n];
    int pos=0;
    for(int i=1;i<=n;i++){
        if(a[i]<=maxx/2) pos=i;
    }
    ll ans=qpow(2,n-pos-1)+(qpow(2,pos)-1)*(qpow(2,n-pos-1)-1-(n-pos-1))%mod+qpow(2,n-1);
    ans%=mod;
    cout<<ans<<endl;
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        int tmp=a[1];
        bool flag=true;
        for(int i=2;i<=n;i++){
            if(a[i]!=tmp) flag=false;
        }
        if(flag){
            solve1(n,m);
            continue;
        }
        if(n<=10){
            solve2(n,m);
            continue;
        }
        if(m==2){
            solve3(n,m);
            continue;
        }
    }
    return 0;
}
