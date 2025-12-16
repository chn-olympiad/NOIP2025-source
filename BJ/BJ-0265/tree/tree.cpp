#include <bits/stdc++.h>
using namespace std;

namespace {
    uint32_t t, n, m;
    vector<uint32_t> parent, depth;
    vector<vector<uint32_t>> tree;
}

auto main() -> int {
    #define FILENAME "tree"
    freopen(FILENAME".in", "r", stdin), freopen(FILENAME".out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);

    for (cin >> t; t--; ) {
        cin >> n >> m;
        parent.clear(), depth.clear(), tree.clear();
        parent.resize(n + 1), depth.resize(n + 1), tree.resize(n + 1);
        for (uint32_t i = 2; i <= n; ++i) {
            cin >> parent[i];
            tree[parent[i]].push_back(i);
            depth[i] = depth[parent[i]] + 1;
        }

        uint64_t answer = 0;
        vector<uint32_t> value(n + 1);
        auto DFS = [&](auto& self, uint32_t position) -> void {
            if (position == n + 1) {
                uint64_t result = 0;
                vector<set<uint32_t>> sets(n + 1);
                vector<uint32_t> mex(n + 1);
                for (uint32_t i = n; i >= 1; --i) {
                    if (sets[i].insert(value[i]), value[i] == mex[i])
                        while (sets[i].count(++mex[i]));
                    result += mex[i];
                    for (auto j : sets[i])
                        if (sets[parent[i]].insert(j), j == mex[parent[i]])
                            while (sets[parent[i]].count(++mex[parent[i]]));
                }
                answer = max(answer, result);
            } else {
                for (uint32_t i = 0; i != n; ++i) {
                    value[position] = i;
                    self(self, position + 1);
                }
            }
        };
        DFS(DFS, 1);
        cout << answer << '\n';
    }

    {
        constexpr auto Anon = 0x0908, Soyo = 0x0527, Tomori = 0x1122, Taki = 0x0809, Rana = 0x0222;
        clog << "Duration = " << clock() / 1000 << "ms\n";
        return Anon & Soyo & Tomori & Taki & Rana;
    }
}