#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3+5;
int n,m,fa[N],a[N],ans,sz[N],son[N];
vector<int>G[N],vec[N];
// void dfs1(int u){
//     son[u]=0;
//     sz[u]=1;
//     for(int v:G[u]){
//         dfs1(v);
//         sz[u]+=sz[v];
//         if(sz[son[u]]<sz[v]){
//             son[u]=v;
//         }
//     }
// }
int find(int u){
    // cout<<1;
    vec[u].clear();
    int res=0;
    vec[u].push_back(a[u]);
    for(int v:G[u]){
        res+=find(v);
        for(int i:vec[v]){
            vec[u].push_back(i);
        }
    }
    sort(vec[u].begin(),vec[u].end());
    vec[u].erase(unique(vec[u].begin(),vec[u].end()),vec[u].end());
    for(int i=0;;++i){
        if(i>=vec[u].size()||vec[u][i]!=i){
            res+=i;
            break;
        }
    }
    return res;
}
void dfs(int pos){
    if(pos==n+1){
        ans=max(ans,find(1));
        return;
    }
    for(int i=0;i<n;++i){
        a[pos]=i;
        dfs(pos+1);
    }
}
void work(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        G[i].clear();
    }
    for(int i=2;i<=n;++i){
        cin>>fa[i];
        G[fa[i]].push_back(i);
    }
    // dfs1(1);
    dfs(1);
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        work();
    }
    return 0;
}