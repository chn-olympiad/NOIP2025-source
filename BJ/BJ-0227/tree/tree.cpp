#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,y,x) for(int i=y;i>=x;i--)
#define LL long long
#define REPG(i,g,x) for(int i=g.head[x];~i;i=g.edge[i].nxt)

template<class T>
inline void read(T &x){
    x=0;T f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f; 
}

const int N=8005;
int de[N],fa[N];
vector<int> E[N];
int n,m;

namespace subx{
    int w[N],f[N];
    int dfs(int u){
        if(E[u].empty()){
            w[u]=0,f[u]=1;
            return 1;
        }
        int ans=0;
        vector<array<int,2> > buc;
        for(auto v:E[u]){
            ans+=dfs(v);
            buc.push_back({w[v],v});
        }
        sort(buc.begin(),buc.end());
        int mx=buc.back()[0];
        buc.pop_back();
        for(auto nd:buc){
            int v=nd[1];
            w[v]=mx+1,f[v]--,ans--,mx++;
        }
        w[u]=mx+1,f[u]=w[u]+1;ans+=f[u];
        return ans;
    }
    void solve(){
        printf("%d\n",dfs(1));
        // rep(i,1,n) printf("%d ",w[i]);
    }
}

void work(){
    read(n),read(m);E[1].clear();
    rep(i,2,n) {
        read(fa[i]);
        de[i]=de[fa[i]]+1,E[fa[i]].push_back(i);
        E[i].clear();
    }
    subx::solve();
    // if(n<=7 || m<=2) subx::solve();
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    read(T);
    while(T--) work();
    return 0;
}