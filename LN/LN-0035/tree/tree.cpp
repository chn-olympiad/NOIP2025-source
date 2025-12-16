#include<bits/stdc++.h>
using namespace std;
const int N=505;
int n,m,a[N];
vector<int>g[N];
void dfs(int u,int fa){
    for(auto v:g[u]){
        if(v==fa) continue;
        dfs(v,u);
    }
}
void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int p;cin>>p;
        g[p].push_back(i);
    }
    cout<<2*n-1<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;cin>>t;
    while(t--) solve();
}
