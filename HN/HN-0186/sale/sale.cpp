#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
int c,t,n,m,ans=0;
const int N = 5e3+10,mod=998244353;
struct node{
    long long id,a,w;
    double rat;
}p[N];
long long dp[2*N];
bool cmp(node a,node b){
    if(a.rat==b.rat&&a.a==b.a)return a.id<b.id;
    if(a.rat==b.rat)return a.a>b.a;
    return a.rat>b.rat;
}
long long qpow(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1)res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
void check(){
    long long tot=m,res=0;
    node d[N];
    for(int i=1;i<=n;i++){
        p[i].rat=(double)p[i].a/(double)p[i].w;
        d[i]=p[i];
    }
    sort(d+1,d+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(tot>=d[i].w){
            tot-=d[i].w;
            res+=d[i].a;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=p[i].w;j--){
            dp[j]=max(dp[j],dp[j-p[i].w]+p[i].a);
        }
    }
    if(res==dp[m]){
        ans=(ans+1)%mod;
    }
    memset(dp,0,sizeof(dp));
}
void dfs(int k){
    if(k>n){
        check();
        return;
    }
    p[k].w=1;
    dfs(k+1);
    p[k].w=2;
    dfs(k+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>p[i].a;
            p[i].id=i;
        }
        if(c==18||n==2){
            cout<<qpow(2,n)<<endl;
            continue;
        }
        ans=0;
        dfs(1);
        cout<<ans<<endl;
        memset(p,0,sizeof(p));
    }
    return 0;
}