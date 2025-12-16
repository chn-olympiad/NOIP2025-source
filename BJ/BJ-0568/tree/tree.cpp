#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define left wshnl
#define right wkqnl
using namespace std;
int n,m,c[20];
vector<int>g[20];
int tot=0,ans=0;
bitset<20>f[20];
int ck(int u){
    f[u].reset();
    int ans=0;
    for(auto i:g[u]){
        ans+=ck(i);
        f[u]|=f[i];
    }
    f[u][c[u]]=1;
    int k;
    for(k=0;f[u][k];k++);
    ans+=k;return ans;
}
void dfs(int i){
    if(i==n+1){
        ans=max(ans,ck(1));
        return ;
    }
    for(int j=0;j<n;j++)c[i]=j,dfs(i+1);
}
void solve(){
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;i++)g[i].clear();
    for(int i=2;i<=n;i++){
        int x;cin>>x;
        g[x].push_back(i);
    }
    dfs(1);
    cout<<ans<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}