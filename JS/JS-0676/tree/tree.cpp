#include<bits/stdc++.h>
using namespace std;
const int N=8005,M=805;
vector<int>g[N],G[M];
int n,m,a[N],fa[N],dep[N],ans,maxs;
bool vis[N];
void dfs(int u,int f){
    vis[a[u]]=1;
    for(auto it:g[u]){
        if(it==f)continue;
        dfs(it,u);
    }
}
void dfs2(int x){
    if(x==n+1){
        int ans=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<n;j++)vis[j]=0;
            dfs(i,fa[i]);
            int l=0;
            while(vis[l])l++;
            ans+=l;
        }
        if(ans>maxs){
            maxs=ans;
        }
        return;
    }
    for(int i=0;i<n;i++){
        a[x]=i;
        dfs2(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=0;i<=m;i++)G[i].clear();
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            g[i].push_back(fa[i]);
            g[fa[i]].push_back(i);
        }
        G[0].push_back(1);
        maxs=0;
        dfs2(1);
        cout<<maxs<<endl;
    }
    return 0;
}
