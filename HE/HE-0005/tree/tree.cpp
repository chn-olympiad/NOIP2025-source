// code by 樓影沫瞬_Hz17 aka lyms_Hz17
#include<bits/stdc++.h>

using namespace std;

const int N = 8090;

set<int> st[N];

int n, m;

vector<int> e[N];

int a[N];
int ans;
int all;

inline void dps(int u) {
    st[u].insert(a[u]);
    for(int v : e[u]) {
        dps(v);
        if(st[v].size() > st[u].size()) st[u].swap(st[v]);
        for(auto vv : st[v]) {
            st[u].insert(vv);
        }
    }
    int i = 0;
    auto it = st[u].begin();
    while((*it) == i and it != st[u].end()) it ++, i ++;
    all += i;
}

inline void df(int u) {
    if(u == n + 1) {
        all = 0;
        for(int i = 1; i <= n; i ++) st[i].clear();
        dps(1);
        ans = max(ans, all);
        return;
    }
    for(int i = 0; i <= n - m; i ++) {
        a[u] = i;
        df(u + 1);
    }
}

inline void __main() {
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) {
        e[i].clear();
    }
    for(int i = 2, p; i <= n; i ++) {
        cin >> p;
        e[p].push_back(i);
    }
    ans = 0;
    df(1);
    cout << ans << '\n';
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while(T --) __main();
}