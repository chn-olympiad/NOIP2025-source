#include <bits/stdc++.h>
constexpr int N = 8003;
int T, n, m, fa[N], siz[N];
std::vector<int> nxt[N];
std::vector<std::vector<int>> f[N];
void pre_brute(int u) {
    siz[u] = 1;
    for(int v : nxt[u]) {
        pre_brute(v);
        siz[u] += siz[v];
    }
    std::sort(nxt[u].begin(), nxt[u].end(), [](int x, int y) {return siz[x] > siz[y];});
}
void mul_brute(std::vector<std::vector<int>> &fu, const std::vector<std::vector<int>> &fv) {
    int sizu = fu.size(), sizv = fv.size();
    std::vector<std::vector<int>> g = fu, h = fv;
    g.resize(std::max(sizu, sizv));
    h.resize(std::max(sizu, sizv));
    for(int i = 1; i < g.size(); i++) {
        if(g[i].size() < g[i - 1].size()) {
            g[i].resize(g[i - 1].size());
        }
        for(int j = 0; j < g[i - 1].size(); j++) {
            g[i][j] = std::max(g[i][j], g[i - 1][j]);
        }
    }
    for(int i = 1; i < h.size(); i++) {
        if(h[i].size() < h[i - 1].size()) {
            h[i].resize(h[i - 1].size());
        }
        for(int j = 0; j < h[i - 1].size(); j++) {
            h[i][j] = std::max(h[i][j], h[i - 1][j]);
        }
    }
#if DEBUG
    std::cerr << "ciallo\n";
#endif
    if(fu.size() < fv.size()) fu.resize(fv.size());
    for(int i = 0; i < fu.size(); i++) {
        int _su = fu[i].size();
        fu[i].resize(std::max((i < sizu ? _su + h[i].size() : 0), (i < sizv ? g[i].size() + fv[i].size() : 0)) - 1);
        if(i < sizu) for(int j1 = _su - 1; j1 >= 0; j1--) {
            for(int j2 = h[i].size() - 1; j2 >= 0; j2--) {
                fu[i][j1 + j2] = std::max(fu[i][j1 + j2], fu[i][j1] + h[i][j2]);
            }
        }
        if(i < sizv) for(int j1 = g[i].size() - 1; j1 >= 0; j1--) {
            for(int j2 = fv[i].size() - 1; j2 >= 0; j2--) {
                fu[i][j1 + j2] = std::max(fu[i][j1 + j2], g[i][j1] + fv[i][j2]);
            }
        }
    }
#if DEBUG
    std::cerr << "ciallo!\n";
#endif
}
void brute(int u) {
    std::vector<std::vector<int>> &fu = f[u];
    fu = {{0ll}};
    for(int v : nxt[u]) {
        brute(v);
        std::vector<std::vector<int>> &fv = f[v];
        mul_brute(fu, fv);
    }
    std::vector<std::vector<int>> g = {{0ll, 0ll}, {0ll}};
    mul_brute(fu, g);
    for(int i = 0; i < fu.size(); i++) if(fu[i].size() >= 2) {
        if(i == fu.size() - 1) fu.emplace_back(std::vector<int>(fu[i].size() - 1));
        if(fu[i + 1].size() < fu[i].size() - 1) fu[i + 1].resize(fu[i].size() - 1);
        for(int j = 1; j < fu[i].size(); j++) {
            fu[i + 1][j - 1] = std::max(fu[i + 1][j - 1], f[u][i][j]);
        }
    }
    for(int i = 1; i < fu.size(); i++) {
        for(int j = 0; j < fu[i].size(); j++) {
            fu[i][j] += i;
        }
    }
#ifdef DEBUG
    std::cerr << u << ":\n";
    for(int i = 0; i < fu.size(); i++) {
        for(int j = 0; j < fu[i].size(); j++) {
            std::cerr << fu[i][j] << " ";
        }
        std::cerr << "\n";
    }
#endif
}
int solve_brute() {
    pre_brute(1);
    brute(1);
    int ans = 0;
    for(int i = 0; i < f[1].size(); i++) {
        for(int j = 0; j < f[1][i].size(); j++) {
            ans = std::max(ans, f[1][i][j]);
        }
    }
    return ans;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> T;
    while(T--) {
        std::cin >> n >> m;
        for(int i = 2; i <= n; i++) {
            std::cin >> fa[i];
        }
        for(int i = 1; i <= n; i++) {
            nxt[i].clear();
        }
        for(int i = 2; i <= n; i++) {
            nxt[fa[i]].push_back(i);
        }
        std::cout << solve_brute() << "\n";
    }
    return 0;
}
