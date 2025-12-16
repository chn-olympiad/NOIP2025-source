#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
const int MAXN = 8005;
const int MAXM = 805;
int ans;
vector<int>edge[MAXN];
int son[MAXN];
int maxdep;
int cnt[MAXN];
bool vis[MAXM];
int dep[MAXN];
void dfs(int u,int fa){
    dep[u]=dep[fa]+1;
    maxdep=max(maxdep,dep[u]);
    for(int i=0;i<edge[u].size();i++){
        int v=edge[u][i];
        dfs(v,u);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--){

        memset(edge,0,sizeof(edge));
        memset(son,0,sizeof(son));
        memset(dep,0,sizeof(dep));
        memset(vis,0,sizeof(vis));
        cin>>n>>m;
        m++;
        for(int i=2;i<=n;i++){
            int pa;
            cin>>pa;
            son[pa]++;
            edge[pa].push_back(i);
        }
        maxdep=0;
        dfs(1,0);
        ans=0;
        for(int i=1;i<=n;i++){
            if(dep[i]==maxdep){
                ans++;
                vis[dep[i]]=true;
            }

        }
        for(int i=1;i<=n;i++){
            if(vis[dep[i]]) continue;
            ans+=(maxdep-dep[i]+2);
            vis[dep[i]]=true;
        }
        for(int i=1;i<=n;i++){
            if(son[i]>=3){
                ans+=2;
            }
        }
        cout<<ans<<endl;

    }

    return 0;
}
