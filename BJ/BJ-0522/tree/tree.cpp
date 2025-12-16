#include<bits/stdc++.h>
using namespace std;
const int MAXN=8e3+83;
struct graph{
    int nxt,to;
    graph(const int &A=0,const int &B=0):nxt(A),to(B){}
};
int _,n,m,u,v,tot,res,ans;
int hd[MAXN],a[MAXN];
set<int> sets[MAXN];
graph edge[MAXN];
inline void add(const int &u,const int &v){
    edge[++tot]=graph(hd[u],v);
    hd[u]=tot;
    return;
}
void dfs(const int &u){
    int v;
    sets[u].clear();
    for(int i=hd[u];i;i=edge[i].nxt){
        v=edge[i].to;
        dfs(v);
        for(auto &j:sets[v]) sets[u].insert(j);
    }
    sets[u].insert(a[u]);
    for(int i=0;i<=n;i++){
        if(!sets[u].count(i)){
            res+=i;
            return;
        }
    }
    return;
}
inline void dfsb(const int &u){
    if(u>n){
        res=0;
        dfs(1);
        ans=max(res,ans);
        return;
    }
    for(int i=0;i<n;i++){
        a[u]=i;
        dfsb(u+1);
    }
    return;
}
inline void solve(){
    tot=ans=0;
    memset(hd,0,sizeof(hd));
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>u;
        v=i;
        add(u,v);
    }
    dfsb(1);
    cout<<ans<<'\n';
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>_;
    while(_--) solve();
    return 0;
}
