#include <iostream>
#include <iomanip>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
using big = long long;

int n;
vector<int> child[8005];
big dp[8005], sum[8005];
void dfs(int u, int ne) {
    if(child[u].empty()) {
        dp[u]=ne;
        sum[u]=(ne?0:1);
        return;
    }
    for(int v :child[u]){
        dfs(v,dp[u]);
        dp[u]=max(dp[u],dp[v]+1);
    }
    sum[u]=dp[u]+1;
}

void solve() {
    int m;cin>>n>>m;
    for(int i=1;i<=n;i++){
        dp[i]=sum[i]=0;
        child[i].clear();
    }
    for(int i=2;i<=n;i++) {
        int fa;cin>>fa;
        child[fa].push_back(i);
    }
    dfs(1,0);
    big ans=0;
    for(int i=1;i<=n;i++) ans+=sum[i];
    cout<<ans<<"\n";
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}

