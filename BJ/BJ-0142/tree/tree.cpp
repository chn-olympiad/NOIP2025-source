#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 8005;
vector<int> gh[N];
int a[N], ans, siz[N], mv[N];

bool cmp(int i, int j) {
    return siz[i] > siz[j];
}
void dfs1(int u, int f) {
    siz[u] = 1;
    for (auto v : gh[u])
        if (v != f) {
            dfs1(v, u);
            siz[u] += siz[v];
            if (siz[v] > siz[mv[u]])
                mv[u] = v;
        }
}
void dfs2(int u, int f, int tp, int bs) {
    a[u] = bs+tp;
    if (u != 1 && gh[u].size() == 1) return;
    if (siz[mv[u]]+bs == tp) {
        for (auto v : gh[u])
            if (v != f)
                dfs2(v, u, siz[v]-1, bs);
    }
    else {
        int i = 0;
        sort(gh[u].begin(), gh[u].end(), cmp);
        for (auto v : gh[u])
            if (v != f) {
                dfs2(v, u, siz[v]-1, i);
                i += siz[v];
            }
    }
}

void sum(int u, int f, unordered_set<int>& sf) {
    unordered_set<int> s;
    for (auto v : gh[u])
        if (v != f) {
            sum(v, u, s);
            unordered_set<int> s0 = s;
            for (auto i : s0)
                sf.insert(i), s.erase(i);
        }
    sf.insert(a[u]);
    for (int i = 0; true; i++)
        if (!sf.count(i)) {
            ans += i;
            break;
        }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int T;
    cin >> T;
    while (T--) {
        int n, m;
        cin >> n >> m;
        for (int i = 2; i <= n; i++) {
            int p;
            cin >> p;
            gh[p].push_back(i);
            gh[i].push_back(p);
        }
        dfs1(1, 0);
        dfs2(1, 0, siz[mv[1]], 0);
        unordered_set<int> st;
        sum(1, 0, st);
        cout << ans << '\n';
        ans = 0;
        memset(a, 0, sizeof a);
        memset(siz, 0, sizeof siz);
        memset(mv, 0, sizeof mv);
        for (int i = 1; i <= n; i++)
            gh[i].clear();
    }
    return 0;
}