#include<bits/stdc++.h>
using namespace std;

#define int long long

int T, n, a, m, sz[8105], res, ans[8105];
vector<int> v[8105];

void dfs1(int u){
    sz[u] = 1;
    for(int i : v[u])
        dfs1(i), sz[u] += sz[i];
}

void dfs2(int u){
    if(!u)
        return;
    int cnt = 0, ind = 0;
    for(int i : v[u])
        if(sz[i] > cnt)
            cnt = sz[i], ind = i;
    dfs2(ind);
    ans[u] = ans[ind] + sz[u] - cnt;
    res += ans[u];
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while(T--){
        cin >> n >> m, res = 0;
        for(int i = 1; i <= n; i++)
            v[i].clear(), sz[i] = 0, ans[i] = 0;
        for(int i = 2; i <= n; i++)
            cin >> a, v[a].push_back(i);
        dfs1(1), dfs2(1);
        cout << res << endl;
    }
    return 0;
}