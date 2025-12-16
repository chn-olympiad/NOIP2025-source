#include<bits/stdc++.h>
using namespace std;
int n,m,ans;
bool vis[15][15];
int fa[4005],c[15],dep[4005],sz[4005];
vector<int> s[4005];
void dfs(int x,int now){
    if(x>n){
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++){
            int p=i;
            while(p){
                vis[p][c[i]]=1;
                p=fa[p];
            }
        }
        int now=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=7;j++){
                if(!vis[i][j]){
                    now+=j;break;
                }
            }
        }
        ans=max(ans,now);
        return;
    }
    c[x]=now;
    for(int i=0;i<=6;i++) dfs(x+1,i);
}
void dfs2(int x){
    sz[x]=1;
    for(int i=0;i<s[x].size();i++){
        int v=s[x][i];
        dep[v]=dep[x]+1;
        dfs2(v);
        sz[x]+=sz[v];
    }
}
void solve2(){
    for(int i=1;i<=n;i++)
        while(s[i].size()) s[i].pop_back();
    for(int i=1;i<=n;i++)
        s[fa[i]].push_back(i);
    memset(sz,0,sizeof(sz));
    dfs2(1);
    int f=0,ans=0;
    for(int i=1;i<=n;i++){
        if(dep[i]==1){
            if(s[i].size()) ans+=sz[i]+1;
            else ans+=sz[i];
            f=max(f,sz[i]+1);
        }
    }
    cout<<ans+f<<endl;
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=2;i<=n;i++) scanf("%d",&fa[i]);
    if(m==2) solve2();
    else{
        ans=0;
        for(int i=0;i<=6;i++) dfs(1,i);
        cout<<ans<<endl;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--) solve();
    return 0;
}
