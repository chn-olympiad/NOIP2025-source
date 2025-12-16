#include<bits/stdc++.h>
#define int long long
using namespace std;
template<typename T>void read(T &x){
    int f=1;x=0;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+(c^48);
    x*=f;
}
const int maxn=1e5+10;
int n,m;
int q;
int son[maxn],sz[maxn],ans[maxn];
vector<int> T[maxn];
void dfs1(int u){
    for(auto v:T[u]){
        dfs1(v);
        sz[u]+=sz[v];
        son[u]++;
    }
    return;
}
void dfs2(int u){
    int mx=-1,cnt=0,id=0;
    for(auto v:T[u]){
        dfs2(v);
        id++;
        mx=max(mx,sz[v]);
        if(sz[v]==1){
            cnt++;
        }
    }
    if(son[u]==1){
        for(auto v:T[u]){
            sz[u]=sz[v]+1;
            ans[u]=ans[v]+1;
        }
    }else if(son[u]>1){
        for(auto v:T[u]){
            if(sz[v]==mx){
                ans[u]=sz[v]+1;
                sz[u]=sz[v]+1;
            }
            if(sz[v]==1){
                sz[u]++;
            }
        }
    }
    return;
}
void solve(){
    read(n);read(m);
    for(int i=1;i<=n;i++) sz[i]=1,ans[i]=1;
    for(int i=1;i<=n;i++) T[i].clear();
    for(int i=2;i<=n;i++){
        int x;
        read(x);
        T[x].push_back(i);
    }
    dfs1(1);
    //for(int i=1;i<=n;i++) printf("%d ",sz[i]);
    dfs2(1);
    //for(int i=1;i<=n;i++) printf("%d %d\n",ans[i],sz[i]);
    int sum=0;
    for(int i=1;i<=n;i++) sum+=ans[i];
    printf("%lld\n",sum);
    //puts(" ");
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(q);
    while(q--){
        solve();
    }
    return 0;
}
