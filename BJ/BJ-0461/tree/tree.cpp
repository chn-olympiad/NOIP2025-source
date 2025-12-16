#include <bits/stdc++.h>
using namespace std;
int t,n,m,p[9000],w[9000],ans;
vector<int> edge[9000];
bool vis[9000][9000];
void merge(int i,int j){
    for(int x=0;x<=n;x++){
        vis[i][x]|=vis[j][x];
    }
}
int query(int x){
    for(int i=0;i<=n;i++){
        if(!vis[x][i]) return i;
    }
    return n+1;
}
int f(int x,int fa){
    int res=0;
    for(auto it:edge[x]){
        if(it!=fa){
            res+=f(it,x);
            merge(x,it);
        }
    }
    vis[x][w[x]]=1;
    return res+query(x);
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++) vis[i][j]=0;
        }
        ans=max(ans,f(1,0));
        return;
    }
    for(int i=0;i<=n;i++){
        w[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        for(int i=1;i<=9000;i++) edge[i].clear();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            edge[p[i]].push_back(i);
            edge[i].push_back(p[i]);
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}

