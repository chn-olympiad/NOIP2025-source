#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 8e3 + 83;

int fa[MAXN];
vector<int>e[MAXN];
int sz[MAXN];
int mxsz[MAXN];
int to[MAXN];

int n, m;

void dfs(int u) {
    sz[u] = 1;
    mxsz[u] = 0;
    to[u] = -1;
    for(int v : e[u]) {
        dfs(v);
        sz[u] += sz[v];
        if(sz[v] > mxsz[u]) {
            mxsz[u] = sz[v];
            to[u] = v;
        }
    }
}

int calc(int u) {
    if(to[u] == -1) {
        return 1;
    }
    return sz[u] + calc(to[u]);
}

int a[MAXN];
bool hv[MAXN];

void BF_cnt(int s) {
    hv[a[s]] = 1;
    for(int v : e[s]) {
        BF_cnt(v);
    }
}

int BF_calc(int u) {
    for(int i = 0; i <= n; i++) {
        hv[i] = 0;
    }
    BF_cnt(u);
    int ans = 0;
    for(; hv[ans]; ans++);
    for(int v : e[u])ans += BF_calc(v);
    return ans;
}

int BF_dfs(int i) {
    if(i == n + 1) {
        return BF_calc(1);
    }
    int ans = 0;
    for(int s = 0; s < n; s++) {
        a[i] = s;
        ans = max(BF_dfs(i + 1), ans);
    }
    return ans;
}

void solve() {
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        cin >> fa[i];
        e[fa[i]].push_back(i);
    }
    dfs(1);
    if(n <= 7) {
        cout << BF_dfs(1) << '\n';
    }else{
        cout << calc(1) << '\n';
    }
    for(int i = 1; i <= n; i++){
        e[i].clear();
        e[i].shrink_to_fit();
    }
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    for(cin >> T; T--; solve());
    return 0;
}