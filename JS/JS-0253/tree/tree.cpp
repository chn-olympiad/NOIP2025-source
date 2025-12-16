#include<bits/stdc++.h>
using namespace std;
int v[8050],n,m,ans,fa[8050];
vector<int> g[8050];
void found(int y){
    if(fa[y]==y) return;
    for(int i=0;i<g[y].size();i++){
        g[fa[y]].push_back(g[y][i]);
    }
    found(fa[y]);
}
void check(){
    int res=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n;j++){
            int flag=0;
            if(v[i]==j) flag=1;
            for(int k=0;k<g[i].size();k++){
                if(v[g[i][k]]==j) flag=1;
            }
            if(flag==0){res+=j; break;}
        }
    }
    ans=max(ans,res);
}
void resolve(int x){
    if(x>n) return;
    for(int i=0;i<=n;i++){
        v[x]=i;
        resolve(x+1);
        if(x==n) check();
    }
}
void solve(){
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=1;i<=n;i++) fa[i]=i;
    ans=0;
    memset(v,0,sizeof(v));
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int u;
        cin>>u;
        fa[i]=u;
        g[u].push_back(i);
        found(fa[i]);
    }
    resolve(1);
    cout<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}
