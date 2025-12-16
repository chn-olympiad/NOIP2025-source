#include<iostream>
#include<cstring>
#include<vector>
using namespace std;
vector<int> g[8005];
int dep[8005];
int sz[8005];
void dfs(int u,int fa){
    sz[u]=1;
    for(int i=0;i<g[u].size();i++){
        int v=g[u][i];
        if(v==fa){
            continue;
        }
        dep[v]=dep[u]+1;
        dfs(v,u);
        sz[u]+=sz[v];
    }
}
void dfs2(int u,int fa){

}
int n,m;
int f[8005];
int main(){
    int t;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            while(!g[i].empty()){
                g[i].clear();
            }
        }
        g[0].push_back(1);
        g[1].push_back(0);
        for(int i=2;i<=n;i++){
            sz[i]=0;
            cin>>f[i];
            g[i].push_back(f[i]);
            g[f[i]].push_back(i);
        }
        sz[1]=0;
        dep[1]=0;
        dfs(1,0);
        cout<<sz[n]*3+1<<endl;
    }
}
