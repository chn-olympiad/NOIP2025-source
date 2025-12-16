#include <bits/stdc++.h>
using namespace std;
#define For(i,a,b)for(int i=a;i<=b;i++)
#define rFor(i,a,b)for(int i=b;i>=a;i--)
#define eFor(i,u)for(int i=h[u];~i;i=ne[i])
#define popcnt __builtin_popcount
#define ctz __builtin_ctz
#define fi first
#define se second
#define pii pair<int,int>
#define dbg(v)cerr<<(v)<<"\n"
#define endl '\n'
#define ms(v,u)memset(v,u,sizeof v)
#define File(name)freopen(#name".in","r",stdin),freopen(#name".out","w",stdout),ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define ll long long
#define int long long
const int N=1e6+5,mod=1e9+7;

int E[N],h[N],ne[N],NNN;//rep N to others, ms(h,-1)
void add(int u,int v){
    E[NNN]=v,ne[NNN]=h[u],h[u]=NNN++;
}

void madd(int&a,int b){a=(a+b)%mod;}
void mmul(int&a,int b){a=((ll)a*b)%mod;}
void msub(int&a,int b){a=(a-b)%mod;}
void chkmax(int&a,int b){a=max(a,b);}
void chkmin(int&a,int b){a=min(a,b);}
int lowbit(int u){return 1<<ctz(u);}

int qpow(int a,int b,int m=mod){
    if(b==0)return 1;
    int v=qpow(a,b>>1);v=(ll)v*v%m;
    if(b&1)v=(ll)v*a%m;
    return v;
}
int f[N],d[N],n,m,ans=0;
void dfs(int u){
    d[u]=d[f[u]]+1;
    ans+=d[u];
    eFor(i,u){
        int v=E[i];
        if(v==f[u])continue;
        dfs(v);
    }
}
void solve(){
    ms(h,-1);ans=0;
    cin>>n>>m;
    if(m==n-1){
        cout<<n*(n+1)/2<<endl;
        return;
    }
    cout<<2*n-1<<endl;
    For(i,2,n)cin>>f[i],add(f[i],i);
    d[0]=0;
    dfs(1);
}
signed main(){
    File(tree);
    int c,t;cin>>t;
    while(t--)solve();
    return 0;
}