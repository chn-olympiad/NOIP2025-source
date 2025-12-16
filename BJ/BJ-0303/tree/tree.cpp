
#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;

namespace sjr3065335594 {

int t,n,m,fa[N];
vector<int>e[N];
int ans;
bool vis[10][10];
int val[N],res;
void dfs(int x) {
    for(int i=0;i<=n;i++)vis[x][i]=0;
    vis[x][val[x]]=1;
    for(auto v:e[x]) {
        dfs(v);
        for(int i=0;i<=n;i++)vis[x][i]|=vis[v][i];
    }
    for(int i=0;i<=n+1;i++) {
        if(!vis[x][i]) {
            res+=i;
            break;
        }
    }
}

void dfs1(int dep) {
    if(dep>n) {
        res=0;
        dfs(1);
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<=n;i++)val[dep]=i,dfs1(dep+1);
}

void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++)e[i].clear();
    for(int i=2;i<=n;i++)
        cin>>fa[i],e[fa[i]].push_back(i);
    dfs1(1);
    cout<<ans<<'\n';
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--)
        solve();
    return 0;
}

}

int main() {
    return sjr3065335594::main();
}
