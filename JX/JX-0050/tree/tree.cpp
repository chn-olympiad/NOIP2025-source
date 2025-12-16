#include<bits/stdc++.h>
using namespace std;
const int N=100;
int fa[N];
vector<int>son[N];
int n,m,T,a[N],t[N],siz[N],mxs[N];
int ans=0,ret=0;
void dfs2(int u){
    if(!mxs[u]){
        t[a[u]]++;
        if(t[0])ret++;
        return ;
    }
    for(const auto& v:son[u]){
        if(v!=mxs[u])dfs2(v);
    }
    int t1[N];
    for(int i=0;i<=n;i++){
        t1[i]=t[i];
        t[i]=0;
    }
    dfs2(mxs[u]);
    for(int i=0;i<=n;i++){
        t[i]+=t1[i];
    }
    t[a[u]]++;
    for(int i=0;i<=n;i++){
        if(!t[i]){
            ret+=i;
            return ;
        }
    }
}
void check(){
    ret=0;
    dfs2(1);
    ans=max(ans,ret);
}
void dfs1(int u){
    siz[u]=1;mxs[u]=0;
    for(const auto& v:son[u]){
        dfs1(v);
        if(siz[v]>siz[mxs[u]]){
            mxs[u]=v;
        }
        siz[u]+=siz[v];
    }
}
void dfs(int u){
    if(u==n+1){check();return;}
    for(int i=0;i<=n;i++){
        a[u]=i;
        dfs(u+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)son[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            son[fa[i]].push_back(i);
        }
        ans=0;
        for(int i=0;i<=n;i++)t[i]=0;
        dfs1(1);
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}