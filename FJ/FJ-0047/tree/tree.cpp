#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll read(){
    ll x=0,f=1;char ch=getchar_unlocked();
    while(ch<'0'||'9'<ch){ch=getchar_unlocked();if(ch=='-')f=-1;}
    while('0'<=ch&&ch<='9'){x=x*10+ch-'0';ch=getchar_unlocked();}
    return f*x;
}

const ll N = 1e5+5;
int n,m;
ll g[N],f[N],size[N];
vector<int>edge[N];

void cmax(ll&x,ll y){if(x<y)x=y;}

void dfs(int x){
    size[x]=1;int mxs=0;
    for(int y:edge[x]){
        dfs(y);if(size[mxs]<size[y])mxs=y;
        size[x]+=size[y];
    }
    g[x]=g[mxs]+size[x];
}

void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++)edge[i].clear(),f[i]=g[i]=size[i]=0;
    for(int i=2,pa;i<=n;i++){
        pa=read();
        edge[pa].emplace_back(i);
    }dfs(1);
    printf("%lld\n",g[1]);
}

int main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    int T=read();while(T--)solve();
    return 0;
}