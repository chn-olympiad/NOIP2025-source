#include<bits/stdc++.h>
using namespace std;
int tc;
int n,m;
int par[100005];
vector<int> son[100005];
int x[100005];
int b[100005];
int cnt[100005];
int ans=0;
int dfs(int a){
    b[x[a]]++;
    int ret=0;
    for(int i=0;i<son[a].size();i++){
        ret+=dfs(son[a][i]);
    }
    b[x[a]]--;
    for(int i=0;i<=n;i++) if(b[i]==cnt[i]){
        ret+=i;break;
    }
    return ret;
}
void g(int a){
    if(a>n){
        ans=max(ans,dfs(1));return;
    }
    for(int i=0;i<n;i++){
        cnt[i]++;
        x[a]=i;g(a+1);
        cnt[i]--;
    }
}
void solve(){
    cin>>n>>m;
    ans=0;
    for(int i=1;i<=n;i++) son[i].clear();
    for(int i=2;i<=n;i++) cin>>par[i];
    for(int i=2;i<=n;i++) son[par[i]].push_back(i);
    g(1);
    cout<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>tc;
    while(tc--){
        solve();
    }
    return 0;
}