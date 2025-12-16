#include<bits/stdc++.h>
#define maxn 10005
using namespace std;
int fa[maxn],vis[maxn],flag[maxn],s[maxn];
vector<int>edge[maxn];
int dfs(int n){
    if(vis[n])
        return 0;
    vis[n]=1;
    for(int i=0;i<edge[n].size();i++){
        int u=edge[n][i];
        if(edge[u].size()==0&&flag[n]){
            cout<<u<<endl;
            flag[n]=1;
            continue;
        }
        else if(edge[u].size()==0&&!flag[n]){
            s[n]++;
            continue;
        }
        s[n]=max(s[n],dfs(u)+1);
        vis[u]=1;
    }
    return 0;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m,ans=0;
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            edge[fa[i]].push_back(i);
        }
        dfs(1);
        cout<<s[1]<<endl;
        for(int i=1;i<=n;i++)
            vis[n]=0,s[n]=0;
    }
    return 0;
}
