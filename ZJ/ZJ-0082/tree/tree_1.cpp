#include <iostream>
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
#define FILENAME "tree"
#define FILEIO freopen((string(FILENAME) + ".in").c_str(), "r", stdin), \
               freopen((string(FILENAME) + ".out").c_str(), "w", stdout)
#define fin cin
#define fout cout
int T;
int n, m;
vector<int> fa, dep, hgt, siz;
vector<vector<int>> son;
void dfs(int now) {
    dep[now] = dep[fa[now]] + 1;
    hgt[now] = 1;
    siz[now] = 1;
    for (int to : son[now]) {
        dfs(to);
        hgt[now] = max(hgt[now], hgt[to] + 1);
        siz[now] += siz[to];
    }
}
// sum, mex
auto dfs2(int now, int rt) -> pair<int, int> {
    if (son[now].size() == 0) {
        cerr << now << " --- " << rt << " : " << 1 << " " << 1 << (now == rt ? "\n\n" : "\n");
        return make_pair(1, 1);
    }
    sort(son[now].begin(), son[now].end(), [](int x, int y) { return siz[x] > siz[y]; });
    auto [sum, mex] = dfs2(son[now][0], rt);
    mex += 1;
    for (int to : son[now]) {
        if (to == son[now][0]) {
            continue;
        }
        // insert
        int res1 = siz[to] * (dep[to] - dep[rt]);
        // new link
        // cerr << "check new link " << to << "\n";
        auto [res2, mex2] = dfs2(to, to);
        assert(mex > mex2);
        cerr << now << " " << to << "; " << res1 << " " << res2 << "; " << mex << " " << mex2 << " " << siz[to] << ";\n";
        if (res1 >= res2) {
            mex += siz[to];
        }
        else {
            sum += res2;
        }
    }
    sum += mex;
    cerr << now << " --- " << rt << " : " << sum << " " << mex << (now == rt ? "\n\n" : "\n");
    return make_pair(sum, mex);
}
void solve() {
    fin >> n >> m;
    fa.resize(n + 1);
    son.clear();
    son.resize(n + 1, vector<int>(0));
    dep.resize(n + 1);
    hgt.resize(n + 1);
    siz.resize(n + 1);
    for (int i = 2; i <= n; ++i) {
        fin >> fa[i];
        son[fa[i]].push_back(i);
    }
    dep[0] = -1;
    dfs(1);
    auto [sum, mex] = dfs2(1, 1);
    cerr << sum << "\n";
    fout << sum << "\n";
}
auto main() -> int {
    FILEIO;
    ios::sync_with_stdio(false);
    fin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
