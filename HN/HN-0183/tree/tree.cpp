#include <iostream>
#include <cstdio>
#include <set>
#include <vector>
#include <algorithm>

constexpr int MAX_SIZE = 8000 + 1;

int parent[MAX_SIZE];
std::vector<int> children[MAX_SIZE];

inline void set_ios();
void clear(const int num);
int dfs(const int current, std::set<int>& par_val);

int main() {
    set_ios();

    int test;
    std::cin >> test;

    for (int t = 0; t < test; t++) {
        int num, height;
        std::cin >> num >> height;
        clear(num);
        for (int i = 2; i <= num; i++) {
            int par;
            std::cin >> par;
            parent[i] = par;
            children[par].push_back(i);
        }
        std::set<int> all;
        const int ans = dfs(1, all);
        std::cout << ans << '\n';
    }

    return 0;
}

inline void set_ios() {
    #ifndef LOCAL
    std::freopen("tree.in", "r", stdin);
    std::freopen("tree.out", "w", stdout);
    #endif
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
}

void clear(const int num) {
    for (int i = 0; i <= num; i++) {
        children[i].clear();
    }
}

int dfs(const int current, std::set<int>& par_val) {
    int val_cnt = 0;
    std::set<int> self;
    int ans = 0;
    for (const int child : children[current]) {
        if (children[child].empty()) {
            self.insert(val_cnt);
            if (val_cnt == 0) {
                ans += 1;
            }
            val_cnt++;
        } else {
            ans += dfs(child, self);
        }
    }
    int max_val = -1;
    for (const int i : self) {
        max_val = std::max(max_val, i);
    }
    const int self_val = max_val + 1;
    self.insert(self_val);
    int not_in = 0;
    while (self.count(not_in) != 0) {
        not_in++;
    }
    for (const int i : self) {
        par_val.insert(i);
    }
    ans += not_in;
    return ans;
}
