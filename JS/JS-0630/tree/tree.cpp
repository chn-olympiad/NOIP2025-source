#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long

int n, m;
int P[8005];
vector<int> g[8005];
int a[8005];
int ans;

unordered_set<int> dfs2(int p) {
    unordered_set<int> s;
    for(auto v : g[p]) {
        unordered_set<int> ss = dfs2(v);
        for(auto i : ss) {
            s.insert(i);
        }
    }
    s.insert(a[p]);
    return s;
}

int mex(unordered_set<int> s) {
    int now = -1;
    for(auto i : s) {
        if(i > now + 1) return now + 1;
    }
    return now + 1;
}

void dfs1(int p) {
    if(p == n + 1) {
        ans = max(ans, mex(dfs2(1)));
        return;
    }
    for(int i = 0; i < n; i++) {
        a[p] = i;
        dfs1(p + 1);
    }
}

void solve() {
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        cin >> P[i];
        g[P[i]].push_back(i);
    }
    if(m == 1) cout << n + 1 << '\n';
    if(m == 1) return;
    ans = 0;
    dfs1(1);
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t; cin >> t;
    while(t--) solve();
    return 0;
}
