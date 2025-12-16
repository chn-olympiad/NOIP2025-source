#include <bits/stdc++.h>
using namespace std;
vector<int> G[8005];
vector<int> s[8005];
int w[8005];
int n,m;
int ans = 0;
int tmp = 0;
int mex(vector<int> &v) {
    sort(v.begin(),v.end());
    int lst = 0;
    for(int i : v) {
        if(i - lst > 1) return lst + 1;
        lst = i;
    }
    return lst + 1;
}
void getAns(int u) {
    s[u].push_back(w[u]);
    for(int v : G[u]) {
        getAns(v);
        for(int i : s[v]) s[u].push_back(i);
    }
    tmp += mex(s[u]);
}
void dfs(int p) {
    if(p == n + 1) {
        for(int i = 1;i <= n;i++) s[i].clear();
        tmp = 0;
        getAns(1);
        ans = max(ans,tmp);
        return;
    }
    for(int i = 0;i <= n;i++) {
        w[p] = i;
        dfs(p + 1);
    }
}
void solve() {
    cin >> n >> m;
    for(int i = 1;i <= n;i++) G[i].clear();
    for(int i = 2,p;i <= n;i++) {
        cin >> p;
        G[p].push_back(i);
    }
    ans = 0;
    dfs(1);
    cout << ans << "\n";
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}
