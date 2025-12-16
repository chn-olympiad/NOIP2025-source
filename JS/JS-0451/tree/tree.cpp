#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int T,n,m,f,mex,ans,a[N],Fa[N],siz[N],dep[N],val[N];
vector<int>e[N];
set<int>mx;
void dfs2(int u){
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        if(!e[v].size()){
            val[u]=max(val[u],(int)(e[u].size()+1));
        }
        else{
            dfs2(v);
            val[u]=max(val[u],val[v]+1);
        }
    }
    ans+=val[u];
    return;
}
void dfs(int u){
    mx.insert(a[u]);
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        dfs(v);
    }
    return;
}
int solve(int u){
    dfs(u);
    for(int i=0;i<=7;i++){
        int t=*lower_bound(mx.begin(),mx.end(),i);
        if(t!=i) return i;
    }
}
void DFS(int de){
    if(de==n+1){
        int tmp=0;
        for(int i=1;i<=n;i++){
            mx.clear();
            tmp+=solve(i);
        }
        ans=max(ans,tmp);
        return;
    }
    for(int i=0;i<=6;i++){
        a[de]=i;
        DFS(de+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) e[i].clear();
        dep[1]=0;
        ans=0;
        for(int i=2;i<=n;i++){
            cin>>f;
            Fa[i]=f;
            e[f].push_back(i);
            dep[i]=dep[f]+1;
        }
        if(n<=7){
            DFS(1);
            cout<<ans<<'\n';
            continue;
        }
        set<int>S;
        for(int i=1;i<=n;i++){
            if(e[i].size()==0) S.insert(Fa[i]);
        }
        memset(val,0,sizeof(val));
        dfs2(1);
        cout<<ans+S.size()<<'\n';
    }
    return 0;
}
