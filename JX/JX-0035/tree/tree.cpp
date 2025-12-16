#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
const int M = 505;
vector<int>G[M];
int vis[M][M],arr[M];
int ps[M];
int n,m;
void get(int id){
    vis[id][arr[id]] = 1;
    for(int i=0;i<G[id].size();i++){
        get(G[id][i]);
        for(int j=0;j<=n;j++){
            vis[id][j] =  vis[id][j] || vis[G[id][i]][j];
        }
    }
}
int ans = 0;
void DFS(int id,int cnt){
    if(cnt==n){
        int cnt = 0;
        memset(vis,0,sizeof(vis));
        get(1);
        for(int k=1;k<=n;k++){
            int i;
            for(i=0;i<=n&&vis[k][i];i++);
            cnt += i;
        }
        ans = max(ans,cnt);
        return;
    }
    for(int i=0;i<=n;i++){
        arr[id] = i;
        if(id!=1){
            if(arr[id]>=arr[ps[id]])continue;
        }
        DFS(id+1,cnt+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        ans = 0;
        for(int i=2;i<=n;i++){
            cin>>ps[i];
            G[ps[i]].push_back(i);
        }
        DFS(1,0);
        cout<<ans<<"\n";
        for(int i=1;i<=n;i++) G[i].clear();
    }
    return 0;
}
