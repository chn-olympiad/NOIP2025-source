#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=8005;
int n,m,father[N];
vector<int> e[N];
int h[N],v[N],siz[N];
set<int> s[N];
bool flag[N];
ll ans,cur,sum[N];
void dfs1(int u) {
    siz[u]=1;
    for(auto v:e[u]) {
        h[v]=h[u]+1;
        dfs1(v);
        siz[u]+=siz[v];
    }
}
void calc(int u) {
    for(auto v:e[u]) {
        calc(v);
        sum[u]+=sum[v];
        for(auto x:s[v]) s[u].insert(x);
    }
    s[u].insert(v[u]);
    for(auto x:s[u]) flag[x]=1;
    for(int i=0;;i++)
        if(!flag[i]) {
            sum[u]+=i;
            break;
        }
    for(auto x:s[u]) flag[x]=0;
}
void dfs(int u) {
    if(u>n) {
        for(int i=1;i<=n;i++) s[i].clear(),sum[i]=0;
        calc(1);
        ans=max(ans,sum[1]);
        return;
    }
    for(int i=0;i<=siz[father[u]];i++) {
        v[u]=i;
        dfs(u+1);
    }
}
void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++) e[i].clear();
    for(int i=2;i<=n;i++) {
        int x;cin>>x;
        e[x].push_back(i);
        father[i]=x;
    }
    if(m==1) {
        cout<<n+1<<"\n";
        return;
    }
    dfs1(1);
    siz[0]=n;
    dfs(1);
    cout<<ans<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int TestCase;cin>>TestCase;
    while(TestCase--) solve();
    return 0;
}
