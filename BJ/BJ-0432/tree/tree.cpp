#include <bits/stdc++.h>

using namespace std;

inline int read() {
    int x = 0, w = 1; char c = getchar();
    while (!isdigit(c)) { if (c == '-') w = -w; c = getchar(); }
    while (isdigit(c)) { x = (x << 3) + (x << 1) + c - 48; c = getchar(); }
    return x * w;
}

inline void write(int x) {
    if (x < 0) x = -x, putchar('-');
    if (x > 9) write(x / 10);
    putchar(x % 10 + 48);
}

int n;
int m;
set<int> s[8005];
vector<int> G[8005];
int fa[8005];
int cnt[8005];
int siz[8005];
int abc;

int mex(int u) {
    return *s[u].begin();
}
int mex2(int u) {
    auto it = s[u].begin();
    ++it;
    return *it;
}

void dfs1(int u) {
    siz[u] = 1;
    for (int i = 0; i < G[u].size(); i++) {
        dfs1(G[u][i]);
        siz[u] += siz[G[u][i]];
    }
}

void dfs(int u) {
    for (int i = 0; i < G[u].size(); i++)
        dfs(G[u][i]);
    int t = u;
    memset(cnt, 0, sizeof(cnt));
    int maxi = 0;
    while (t) {
        cnt[mex(t)] += mex2(t) - mex(t);
        abc = max(abc, mex2(t) - mex(t));
        if (cnt[mex(t)] > cnt[maxi])
            maxi = mex(t);
        else if (cnt[mex(t)] == cnt[maxi])
            maxi = max(maxi, mex(t));
        t = fa[t];
    }
    t = u;
    while (t) {
        s[t].erase(maxi);
        t = fa[t];
    }
}

bool cmp(int x, int y) {
    return siz[x] >= siz[y];
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int T = read();
    while (T--) {
        n = read(), m = read();

        for (int i = 2; i <= n; i++) {
            fa[i] = read();
            G[fa[i]].push_back(i);
        }

        for (int i = 1; i <= n; i++)
            for (int j = 0; j <= n; j++)
                s[i].insert(j);

        dfs1(1);
        for(int i = 1; i <= n; i++) {
            sort(G[i].begin(), G[i].end(), cmp);
        }
        dfs(1);

        int s = 0;

        for (int i = 1; i <= n; i++) {
            s += mex(i);
            G[i].clear();
        }

        write(s);
        puts("");
    }

    return 0;
}
//我喜欢李洽昕
//我要扑到李洽昕姐姐的怀里
