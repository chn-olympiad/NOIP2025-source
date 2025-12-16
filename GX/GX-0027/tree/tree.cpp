#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8010;
int T;
int n,m;
vector<int>e[N];
int siz[N];
void dfs(int u){
    siz[u]=1;
    for(int v:e[u]){
        dfs(v);
        siz[u]+=siz[v];
    }
}
int x;
ll p[N],tmp,ans;
int vis[N];

void dfs3(int u){
    vis[p[u]]=1;
    for(int v:e[u]){
        dfs3(v);
    }
}
void dfs2(int u){

    memset(vis,0,sizeof vis);
    for(int v:e[u]){
        dfs3(v);
    }
    int f=0;
    for(int i=0;i<=n;i++){
        if(!vis[i]&&f==0){
            p[u]=i;
            f=1;
        }
        else if(!vis[i]){
            tmp+=i;
        }
    }
}
void dss(int u){
    if(u>n){
        tmp=0;
        dfs2(1);
        ans=max(tmp,ans);
        return;
    }
    if(siz[u]>1){
        dfs(u+1);
        return;
    }
    for(int i=0;i<n;i++){
        p[u]=i;
        dfs(u+1);
    }
}
void solve(){
    cin>>n>>m;
    int u;
    for(int i=1;i<=n;i++){
        cin>>u;
        e[u].push_back(i);
    }
    dfs(1);
    if(m==2){
        cout<<n+1<<'\n';
    }
    else{
        dss(1);
        cout<<ans<<'\n';
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}
