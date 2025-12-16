#include<bits/stdc++.h>
using namespace std;
const int N=8005,K=18;
int t,n,m,p[N];
vector<int>e[N];
int dp[K][1<<K];
void dfs(int u){
    for(int v:e[u]){
        dfs(v);
        for(int )
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>p[i];
        p[i]--;
        e[p[i]].push_back(i);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--) solve();
    return 0;
}
