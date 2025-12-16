#include<bits/stdc++.h>
#define fi first
#define se second
#define mp make_pair
using namespace std;
auto IN = freopen("tree.in", "r", stdin);
auto OUT = freopen("tree.out", "w", stdout);
int mread(){
    int x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-'){
            f = -1;
        }
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}
const int N = 8005, inf = 0x3f3f3f3f;
int t = mread(), n, m;
vector<vector<int> > f[N];
// f_{i, j} 表示 i 子树内，使用了 j 种数，当前 mex 为 k，最大价值
int siz[N];
vector<int> v[N];
void dfs(int x, int fa){
    f[x] = vector<vector<int>>(2, vector<int>(2, -inf));
    f[x][0][0] = 0;
    f[x][1][1] = 0;
    siz[x] = 1;
    for(int y : v[x]){
        dfs(y, x);
        vector<vector<int> > g(siz[x] + siz[y] + 1, vector<int>(siz[x] + siz[y] + 1, -inf));
        for(int i = 0; i <= siz[x]; i ++){
            for(int j = 0; j <= siz[y]; j ++){
                for(int i2 = 0; i2 <= siz[x]; i2 ++){
                    for(int j2 = 0; j2 <= siz[y]; j2 ++){
                        g[i + j][max(i2, j2)] = max(g[i + j][max(i2, j2)], f[x][i][i2] + f[y][j][j2]);
                    }
                }
            }
        }
        siz[x] += siz[y];
        swap(f[x], g);
    }
    for(int i = 0; i <= siz[x]; i ++){
        for(int j = 0; j <= siz[x]; j ++){
            if(i + 1 <= siz[x] && j + 1 <= siz[x]){
                f[x][i + 1][j + 1] = max(f[x][i + 1][j + 1], f[x][i][j]);
            }
            f[x][i][j] += j;
        }
    }
    return;
}
void dfsm(int x, int fa){
    f[x] = vector<vector<int>>(2, vector<int>(2, -inf));
    f[x][0][0] = 0;
    f[x][1][1] = 0;
    siz[x] = 1;
    for(int y : v[x]){
        dfs(y, x);
        vector<vector<int> > g(siz[x] + siz[y] + 1, vector<int>(min(siz[x] + siz[y] + 1, m + 1 + 1), -inf));
        for(int i = 0; i <= siz[x]; i ++){
            for(int j = 0; j <= siz[y]; j ++){
                for(int i2 = 0; i2 <= min(siz[x], m + 1); i2 ++){
                    for(int j2 = 0; j2 <= min(siz[y], m + 1); j2 ++){
                        g[i + j][max(i2, j2)] = max(g[i + j][max(i2, j2)], f[x][i][i2] + f[y][j][j2]);
                    }
                }
            }
        }
        siz[x] += siz[y];
        swap(f[x], g);
    }
    for(int i = 0; i <= siz[x]; i ++){
        for(int j = 0; j <= min(siz[x], m + 1); j ++){
            if(i + 1 <= siz[x] && j + 1 <= siz[x] && j + 1 <= m + 1){
                f[x][i + 1][j + 1] = max(f[x][i + 1][j + 1], f[x][i][j]);
            }
            f[x][i][j] += j;
        }
    }
    return;
}
signed main(){
    while(t --){
        n = mread(), m = mread();
        for(int i = 1; i <= n; i ++){
            v[i].clear();
        }
        for(int i = 2, x; i <= n; i ++){
            x = mread();
            v[x].push_back(i);
        }
        // if(n > 360){
        //     dfsm(1, 0);
        //     int ans = 0;
        //     for(int i = 0; i <= n; i ++){
        //         for(int j = 0; j <= min(n, m + 1); j ++){
        //             ans = max(ans, f[1][i][j]);
        //         }
        //     }
        //     cout << ans << "\n";
        //     continue;
        // }
        dfs(1, 0);
        int ans = 0;
        for(int i = 0; i <= n; i ++){
            for(int j = 0; j <= n; j ++){
                ans = max(ans, f[1][i][j]);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}