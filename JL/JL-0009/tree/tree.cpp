#include<bits/stdc++.h>
using namespace std;
const int N=8001;
int t,n,m,f[N],g[N],a[N],b[N],cnt,ans;
vector<int>G[N],H[N],I[N];
void dfs2(int u){
    for(int i=0;i<G[u].size();i++){
        int v=G[u][i];
        dfs2(v);
        for(int j=0;j<I[v].size();j++) I[u].push_back(I[v][j]);
        I[u].push_back(a[v]);
    }
    I[u].push_back(a[u]);
    sort(I[u].begin(),I[u].end());
    for(int i=0;i<I[u].size();i++){
        if(i>0&&I[u][i]==I[u][i-1]) continue;
        if(i==0&&I[u][i]!=0) return;
        if(i>0&&I[u][i]!=I[u][i-1]+1){
            cnt+=I[u][i-1]+1;
            return;
        }
    }
    cnt+=I[u][I[u].size()-1]+1;
}
void dfs(int u){
    if(u>n){
        for(int i=1;i<=n;i++) I[i].clear();
        cnt=0;
        dfs2(1);
        //if(ans<cnt){
            //for(int i=1;i<=n;i++) cout<<a[i]<<" ";
            //cout<<endl<<cnt<<endl;
            ans=max(ans,cnt);
        //}
        return;
    }
    for(int i=0;i<=n;i++){
        /*for(int j=0;j<H[u].size();j++){
            if(i==a[H[u][j]]) continue;
        }*/
        a[u]=i;
        dfs(u+1);
    }
}
void dfss(int u){
    for(int i=0;i<G[u].size();i++){
        int v=G[u][i];
        dfss(v);
        H[u].push_back(v);
        for(int j=0;j<H[v].size();j++) H[u].push_back(H[v][j]);
    }
    b[u]=H[u].size()+1;
    /*int w=f[u];
    while(w){
        H[u].push_back(w);
        w=f[w];
    }*/
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=1;i<=n;i++) H[i].clear();
        for(int i=2;i<=n;i++){
            cin>>f[i];
            G[f[i]].push_back(i);
        }
        dfss(1);
        dfs(1);
        cout<<ans<<'\n';
    }
}
