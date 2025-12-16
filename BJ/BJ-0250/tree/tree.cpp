#include<bits/stdc++.h>
using namespace std;
int n,m,sz[8005],ans[8005];
int f[8005];
vector<int> e[8005];
void dfs(int u,int fa){
    sz[u]=1;
    for(auto v:e[u]){
        if(v!=fa){
            dfs(v,u);
            sz[u]+=sz[v];
        }
    }
}
void dfs2(int u,int fa){
    for(auto v:e[u]){
        if(v!=fa){
            if(f[v]!=1){
                dfs2(v,u);
            }
            ans[u]=max(ans[u],ans[v]+1);
        }
    }
}
void solve(){
    memset(ans,0,sizeof ans);
    memset(sz,0,sizeof sz);
    memset(f,0,sizeof f);
    for(int i=1;i<8005;i++){
        e[i].clear();
    }
    cin>>n>>m;
    int x;
    for(int i=2;i<=n;i++){
        cin>>x;
        e[x].push_back(i);
        e[i].push_back(x);
    }
    dfs(1,0);
    for(int i=1;i<=n;i++){
        if(e[i].size()==1&&i!=1){
            f[e[i][0]]++;
        }
    }
    for(int i=1;i<=n;i++){
        if(f[i]==sz[i]-1&&e[i].size()!=1){
            ans[i]=sz[i]-1;
        }
    }
    dfs2(1,0);
    int res=0;
    for(int i=1;i<=n;i++){
            bool flag=0;
        if(e[i].size()!=1||i==1){
            for(auto j:e[i]){
                if(e[j].size()==1&&j!=1){
                    flag=1;
                }
            }
        }
    if(flag){
        res++;
    }
    }
    for(int i=1;i<=n;i++){
            if(e[i].size()==1&&i!=1){
            continue;
        }
        res+=ans[i]+1;
        //cout<<ans[i]+1<<" ";
    }
    cout<<res<<"\n";
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
