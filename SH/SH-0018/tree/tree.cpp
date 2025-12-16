#include <bits/stdc++.h>
using namespace std;
int t,n,m,fa,x[8010],ans,mx;
bool vis[8010];
vector<int> vec[8010];
void dfs0(int u) {
    vis[x[u]]=1;
    for (int v:vec[u]) dfs0(v);
}
int check() {
    int ans=0,cur;
    for (int i=1;i<=n;++i) {
        for (int j=0;j<n;++j) vis[j]=0;
        dfs0(i);
        cur=0;
        while (vis[cur]) ++cur;
        ans+=cur;
    }
    return ans;
}
void dfs(int u) {
    if (u==n+1) ans=max(ans,check());
    else for (int i=0;i<n;++i) x[u]=i,dfs(u+1);
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>t;
    for (int _=1;_<=t;++_) {
        cin>>n>>m;
        for (int i=2;i<=n;++i) cin>>fa,vec[fa].push_back(i);
        ans=0;
        if (n<=7) dfs(1);
        else if (m<=2) {
            mx=0;
            for (int i:vec[1]) {
                if (vec[i].size()) ans+=vec[i].size()+2;
                else ++ans;
                mx=max(mx,(int)vec[i].size()+1);
            }
            ans+=mx+1;
        }
        cout<<ans<<'\n';
        for (int i=1;i<=n;++i) vec[i].clear();
    }
}