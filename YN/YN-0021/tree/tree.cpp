#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
vector<int> son[8008];
int cnt[8008];
long long ans;
void dfs(int u){
    if(!son[u].size()){
        cnt[u]=0;
        return;
    }
    int res=0;
    int sum=0;
    for(auto v:son[u]){
        dfs(v);
        if(!cnt[v]) sum++;
        res=max(cnt[v],res);
    }
    if(res==0) cnt[u]=sum,ans++;
    else cnt[u]=res+sum+1;
    if(cnt[u]) ans+=cnt[u]+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++) while(son[i].size()) son[i].pop_back();
        for(int i=1;i<=n;i++) cnt[i]=0;
        for(int i=2;i<=n;i++){
            int fa;cin>>fa;
            son[fa].push_back(i);
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
