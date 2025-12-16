#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e3+5;
int t,n,m,p;
int val[MAXN];
ll s[MAXN],ans;
bool is[MAXN][MAXN];
vector<int> adj[MAXN];
void dfs2(int u){
    for(int i=0;i<=n;i++) is[u][i]=0;
    is[u][val[u]]=1;
    s[u]=0;
    for(auto v:adj[u]){
        dfs2(v);
        s[u]+=s[v];
        for(int i=0;i<n;i++){
            is[u][i]|=is[v][i];
        }
    }
    for(int i=0;i<=n;i++){
        if(!is[u][i]){
            s[u]+=i;
            break;
        }
    }
}
void dfs(int u){
    if(u==n+1){
        dfs2(1);
        ans=max(ans,s[1]);
        return;
    }
    for(int i=0;i<n;i++){
        val[u]=i;
        dfs(u+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p;
            adj[p].push_back(i);
        }
        dfs(1);
        cout<<ans<<'\n';
        ans=0;
        for(int i=1;i<=n;i++){
            adj[i].clear();
        }
    }
    return 0;
}
