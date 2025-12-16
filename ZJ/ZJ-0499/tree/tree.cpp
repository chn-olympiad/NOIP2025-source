#include<bits/stdc++.h>
using namespace std;

int t, n, m, ans, idx;
int fa[8008];
int c[8008];
vector<int> g[8008];
vector<int> son[8008];
priority_queue<int>q;

void dfs(int x, int fa){
    for(auto y : g[x]){
        if(y == fa) continue;
        dfs(y, x);
        for(auto k : son[y]) son[x].push_back(k);
    }
}

void dg(int dep){
    if(dep > n){
        int cnt = 0;
        for(int i = 1;i <= n;i++){
            while(!q.empty()) q.pop();
            for(auto j : son[i]){
                q.push(-c[j]);
            }
            idx = 0;
            while(!q.empty()){
                int x = -q.top();
                q.pop();
                if(x == idx) idx++;
                else if(x < idx) continue;
                else break;
            }
            cnt += idx;
        }
        ans = max(cnt, ans);
        return;
    }else{
        for(int i = 0;i < n;i++){
            c[dep] = i;
            dg(dep + 1);
        }
    }
}

void solve(){
    ans = 0;
    cin >> n >> m;
    for(int i = 1;i <= n;i++) {
        g[i].clear();
        son[i].clear();
    }
    for(int i = 2;i <= n;i++){
        int x;
        cin >> x;
        g[x].push_back(i);
        g[i].push_back(x);
        fa[i] = x;
    }
    for(int i = 1;i <= n;i++) son[i].push_back(i);
    dfs(1, 0);
    for(int i = 1;i <= n;i++) c[i] = 0;
    dg(1);
    // for(int i = 1;i <= n;i++){
    //     for(auto j : son[i]) cout<<j<<' ';
    //     cout<<'\n';
    // }
    cout<<ans<<'\n';
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}