#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;
int ans;
vector<int> g[maxn];
void dfs(int u){
    for(auto v:g[u]){
        int sum=g[v].size()+2;
        ans+=sum;
        dfs(v);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int u;
            cin>>u;
            g[u].push_back(i);
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
