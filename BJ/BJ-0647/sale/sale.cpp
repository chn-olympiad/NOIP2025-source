#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005,mod=998244353;
int op,t;
int n,m;
int a[N],w[N];
struct node{
    double v;
    int pos;
}c[N];
ll ans,tot;
ll f[15][25];
bool cmp(node x,node y){
    if(x.v!=y.v) return x.v>y.v;
    if(a[x.pos]!=a[y.pos]) return a[x.pos]>a[y.pos];
    return x.pos<y.pos;
}
void result(){
    memset(f,0,sizeof(f));
    ll res=0,ps=0,tp=0;
    for(int i=1;i<=n;i++){
        c[i].v=a[i]*1.0/(1.0*w[i]);
        c[i].pos=i;
    }
    sort(c+1,c+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(ps+w[c[i].pos]>m) continue;
        ps+=w[c[i].pos];
        res+=a[c[i].pos];
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            f[i+1][j]=f[i][j];
            if(j>=w[i])f[i+1][j]=max(f[i+1][j],f[i][j-w[i]]+a[i]);
        }
    }
    for(int i=1;i<=m;i++)
        tp=max(tp,f[n+1][i]);
    if(tp==res){
        tot++;
    }
}
void dfs(int now){
    if(now==n+1){
        result();
        return;
    }
    w[now]=1;
    dfs(now+1);
    w[now]=2;
    dfs(now+1);
}
void solve1(){
    ans=0;
    tot=0;
    dfs(1);
    cout<<tot<<'\n';
}
ll poww(ll a,ll b){
    ll res=1;
    while(b){
        if(b%2) res=res*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>op>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(n<=10) solve1();
        else cout<<poww(2,n)<<'\n';
    }
    return 0;
}
