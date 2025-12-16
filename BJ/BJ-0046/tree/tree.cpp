#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 8005;
constexpr int H = 805;
int n, m, mex[N], f[N][H], dep[N], ans;
vector<int> to[N];

void dfs(const int &p, const int &fa){
    mex[p] = 1;
    dep[p] = dep[fa] + 1;
    for(auto v: to[p]){
        dfs(v, p);
        mex[p] = max(mex[p], mex[v] + 1);
    }
}

void dfs2(const int &p, const int &fa){
    f[p][0] = 0;
    if(to[p].empty()){
        f[p][1] = 1;
    }else{
        int mx1 = 0, mx2 = 0;
        for(auto v: to[p]){
            dfs2(v, p);
            if(mex[v] > mx1)
                mx2 = mx1, mx1 = mex[v];
            else if(mex[v] > mx2)
                mx2 = mex[v];
        }
        for(auto v: to[p]){
            if(mex[v] == mx1)
                for(int i = 1; i <= m; i ++)
                    f[p][i] = min(f[p][i], f[v][i-1] + mex[p] - mx2);
            else
                for(int i = 1; i <= m; i ++)
                    f[p][i] = min(f[p][i], f[v][i-1] + mex[p] - mx1);
        }
    }
}

void solve(){
    int p;
    cin >> n >> m;
    memset(f, 0x3f, sizeof f);
    for(int v = 2; v <= n; v ++){
        cin >> p;
        to[p].emplace_back(v);
    }
    dfs(1, 0);
    dfs2(1, 0);
    ans = 0;
    for(int i = 1; i <= n; i ++)
        ans += mex[i];
    cout <<ans <<endl;
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--)
        solve();
    return 0;
}
