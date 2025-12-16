#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+10;
int n, m, p[N], idx, h[N];
inline void add_edge(int u, int v) {
    e[++ idx].to = v;
    e[idx].ne = h[u];
    h[u] = idx;
}

inline void solve() {
    cin >> n >> m;
    if(m == 2)
}

int main() {
    memset(h, -1, sizeof h);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T; cin >> T;
    while(T --) solve();
}