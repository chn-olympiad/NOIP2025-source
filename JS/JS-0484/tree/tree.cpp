#include<bits/stdc++.h>
using namespace std;
vector<int>g[8005],subtree[8005];
int dep[8005];
bool vis[8005];
int T,n,m,fa,ans,cnt,sum,maxd;
int a[8005];
int cnt[8005];
void dfs(int u,int r){
    subtree[r].push_back(u);
    for(auto v:g[u]){
        dep[v]=dep[u]+1;
        dfs(v,r);
    }
}
void dfs2(int x){
    if(x==n+1){
        sum=0;
        for(int i=1;i<=n;i++){
            cnt=0;
            memset(vis,0,sizeof(vis));
            for(int j=0;j<subtree[i].size();j++){
                vis[a[subtree[i][j]]]=1;
            }
            for(int j=1;j<=n+1;j++){
                if(vis[j-1]==1)cnt++;
                else break;
            }
            sum+=cnt;
        }
        ans=max(ans,sum);
        if(sum==10){
            for(int i=1;i<=n;i++){
                cout<<a[i]<<' ';
            }
            cout<<endl;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        a[x]=i;
        dfs2(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2;i<=n;i++){
            cin>>fa;
            vis[fa]=1;
            g[fa].push_back(i);
        }
        for(int i=1;i<=n;i++){
            dfs(i,i);
        }
        if(n<=7){
            dfs2(1);
            cout<<ans<<endl;
        }

    }
    return 0;
}
