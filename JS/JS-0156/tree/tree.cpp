#define debug
#define input_file "tree.in"
#define output_file "tree.out"

#ifndef debug

#include <iostream>
#include <vector>
#include <cstring>
const int N = 8002;

int t, n, m, p, ans;
std::vector<int> G[N];
int siz[N], mex[N];

void pre(int idx, int fa) {
    siz[idx] = 1;

    for(int& i : G[idx]) {
        if(i == fa) continue;
        pre(i, idx);
        siz[idx] += siz[i];
    }
}

void dfs(int idx, int fa) {
    int maxSize = 0, p = 0;

    for(int& i : G[idx]) {
        if(i == fa) continue;
        if(siz[i] > maxSize) {
            maxSize = siz[i];
            p = i;
        }
    }

    // std::cout << idx << "->" << p << '\n';
    if((G[idx].size() == 1 && idx != 1) == false) dfs(p, idx);

    mex[idx] += mex[p] + siz[idx] - siz[p];
}

void solve() {
    for(int i = 1; i <= n; i++) G[i].clear();
    memset(siz, 0, sizeof siz);
    memset(mex, 0, sizeof mex);
    ans = 0;

    std::cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        std::cin >> p;
        G[i].push_back(p), G[p].push_back(i);
    }

    pre(1, 0);
    dfs(1 ,0);

    // for(int i = 1; i <= n; i++) std::cout << siz[i] <<' ';
    // std::cout << '\n';
    // for(int i = 1; i <= n; i++) std::cout << mex[i] <<' ';
    // std::cout << '\n';
    for(int i = 1; i <= n; i++) ans += mex[i];
    std::cout << ans << '\n';
}

signed main() {
    freopen(input_file , "r", stdin);
    freopen(output_file, "w", stdout);

    std::cin.tie(0)->sync_with_stdio(false);

    std::cin >> t;
    while(t--) solve();


    return 0;
}

#else

#include <iostream>
#include <vector>
#include <cstring>
const int N = 8002;

int t, n, m, p, ans;
std::vector<int> G[N];
int siz[N], val[N], mex[N];

void dfs(int idx, int fa) {
    int cnt = 0;
    for(int& i : G[idx]) {
        if(i == fa) continue;
        if(G[i].size() == 1 && i != 1) {
            val[i] = cnt++;
            mex[i] = val[i] ? 0 : 1;
        }
        else dfs(i, idx);
        val[idx] = std::max(val[idx], val[i] + 1);
    }
    mex[idx] = val[idx] + 1;
}

void solve() {
    for(int i = 1; i <= n; i++) G[i].clear();
    memset(val, 0, sizeof val);
    memset(mex, 0, sizeof mex);
    ans = 0;

    std::cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        std::cin >> p;
        G[i].push_back(p), G[p].push_back(i);
    }

    dfs(1 ,0);

    for(int i = 1; i <= n; i++) ans += mex[i];
    std::cout << ans << '\n';
}

signed main() {
    freopen(input_file, "r", stdin);
    freopen(output_file, "w", stdout);

    std::cin.tie(0)->sync_with_stdio(false);

    std::cin >> t;
    while(t--) solve();


    return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/


#endif
