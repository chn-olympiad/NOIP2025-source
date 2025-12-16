/*
g++ tree.cpp -o tree -O2 -std=c++14 -static -pedantic -Wall
*/

#include <bits/stdc++.h>
using namespace std;
int n, m, p[8010];
vector<int> e[8010];
inline void tmx(int &x, int y){
    if (x < y)x = y;
}
namespace S1 {
    constexpr int inf = 1e9;
    int sz[150];
    int f[150][150][150]; // f_{u,i,j} : subtree(u), S_u=i, j not fix, max sum of mex
    void dfs(int u){
        f[u][0][1] = 0;
        f[u][1][0] = -inf, f[u][0][0] = -inf, f[u][1][1] = -inf;
        sz[u] = 1;
        for (int v : e[u]){
            dfs(v);
            static int reg[150][150];
            for (int i = 0; i <= sz[u]; ++i)copy_n(f[u][i], sz[u] + 1, reg[i]);
            for (int i = 0; i <= sz[u] + sz[v]; ++i)fill_n(f[u][i], sz[u] + sz[v] + 1, -inf);
            for (int i = 0; i <= sz[u]; ++i)
                for (int j = 0; j <= sz[u]; ++j)
                    for (int I = 0; I <= sz[v]; ++I)
                        for (int J = 0; J <= sz[v]; ++J)
                            tmx(f[u][max(i, I)][j + J], reg[i][j] + f[v][I][J]);
            sz[u] += sz[v];
        }
        for (int i = 0; i < sz[u]; ++i)
            for (int j = 1; j <= sz[u]; ++j)
                tmx(f[u][i + 1][j - 1], f[u][i][j]);
        for (int i = 0; i <= sz[u]; ++i)
            for (int j = 0; j <= sz[u]; ++j)f[u][i][j] += i;
    }
    void sol1(){
        dfs(1);
        // for (int i = 1; i <= n; ++i)
        //     for (int j = 0; j <= sz[i]; ++j)
        //         for (int k = 0; k <= sz[i]; ++k)clog << i << "," << j << "," << k << ":" << f[i][j][k] << endl;
        int rs = 0;
        for (int i = 0; i <= n; ++i)rs = max(rs, f[1][i][0]);
        cout << rs << "\n";
    }
}
namespace S2 {
    constexpr int inf = 1e9;
    int sz[150];
    int f[370][370][370]; // f_{u,i,j} : subtree(u), S_u=i, j not fix, max sum of mex
    void dfs(int u){
        f[u][0][1] = 0;
        f[u][1][0] = -inf, f[u][0][0] = -inf, f[u][1][1] = -inf;
        sz[u] = 1;
        for (int v : e[u]){
            dfs(v);
            static int r[370][370];
            for (int i = 0; i <= sz[u]; ++i)copy_n(f[u][i], sz[u] + 1, r[i]);
            for (int i = 0; i <= sz[u] + sz[v]; ++i)fill_n(f[u][i], sz[u] + sz[v] + 1, -inf);
            static int rmx[370][370], vmx[370][370];
            for (int j = 0; j <= sz[u]; ++j)rmx[0][j] = r[0][j];
            for (int i = 1; i <= sz[u]; ++i)
                for (int j = 0; j <= sz[u]; ++j)rmx[i][j] = max(rmx[i - 1][j], r[i][j]);
            for (int j = 0; j <= sz[v]; ++j)vmx[0][j] = f[v][0][j];
            for (int i = 1; i <= sz[v]; ++i)
                for (int j = 0; j <= sz[v]; ++j)vmx[i][j] = max(vmx[i - 1][j], f[v][i][j]);
            for (int i = 0; i <= sz[u]; ++i)
                for (int j = 0; j <= sz[u]; ++j)
                    for (int J = 0; J <= sz[v]; ++J)
                        tmx(f[u][i][j + J], r[i][j] + vmx[min(i, sz[v])][J]);
            for (int j = 0; j <= sz[u]; ++j)
                for (int I = 0; I <= sz[v]; ++I)
                    for (int J = 0; J <= sz[v]; ++J)
                        tmx(f[u][I][j + J], rmx[min(I, sz[u])][j] + f[v][I][J]);
            sz[u] += sz[v];
        }
        for (int i = 0; i < sz[u]; ++i)
            for (int j = 1; j <= sz[u]; ++j)
                tmx(f[u][i + 1][j - 1], f[u][i][j]);
        for (int i = 0; i <= sz[u]; ++i)
            for (int j = 0; j <= sz[u]; ++j)f[u][i][j] += i;
    }
    void sol2(){
        dfs(1);
        // for (int i = 1; i <= n; ++i, clog << endl)
        //     for (int j = 0; j <= sz[i]; ++j, clog << endl)
        //         for (int k = 0; j + k <= sz[i]; ++k)clog << max(-1, f[i][j][k]) << " ";
        int rs = 0;
        for (int i = 0; i <= n; ++i)rs = max(rs, f[1][i][0]);
        cout << rs << "\n";
    }
}
void work(){
    cin >> n >> m;
    fill_n(e + 1, n, vector<int>{});
    for (int i = 2; i <= n; ++i)cin >> p[i], e[p[i]].emplace_back(i);
    if (n <= 40)return S1::sol1(); // 1~8 32pts
    if (n <= 360)return S2::sol2(); // 9~12 16pts
}
int main(){
    // freopen(".lg", "w", stderr);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while (t--)work();
    return 0;
}

/*
g++ tree.cpp -o tree -O2 -std=c++14 -static -pedantic -Wall
time ./tree <tree1.in >.out
diff .out tree1.ans -w
time ./tree <tree2.in >.out
diff .out tree2.ans -w
time ./tree <tree3.in >.out
diff .out tree3.ans -w
time ./tree <tree4.in >.out
diff .out tree4.ans -w
time ./tree <tree5.in >.out
diff .out tree5.ans -w
*/

/*
1
5 2
1 1 2 2

9
*/
