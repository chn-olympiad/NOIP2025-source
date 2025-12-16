#include <bits/stdc++.h>
using namespace std;
const int MAXN = 4005, MAXN2 = 365;
vector<int> vec[MAXN];
int f[MAXN2][MAXN2][MAXN2], tmp1[MAXN2], tmp2[MAXN2], g[MAXN2][MAXN2], siz[MAXN2];
int dep[MAXN];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--){
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i++){
            vec[i].clear();
        }
        for (int i = 2; i <= n; i++){
            int p;
            cin >> p;
            vec[p].push_back(i);
        }
        if (m <= 2){
            dep[1] = 0;
            for (int u = 1; u <= n; u++){
                for (auto v: vec[u]){
                    dep[v] = dep[u] + 1;
                }
            }
            int num = 0, ans = 0;
            for (int i = 2; i <= n; i++){
                if (dep[i] == 1){
                    if (vec[i].empty()){
                        ans++;
                        num = max(num, 1);
                    }else{
                        ans += 2 + vec[i].size();
                        num = max(num, (int)vec[i].size() + 1);
                    }
                }
            }
            ans += num + 1;
            cout << ans << '\n';
        }else{
            memset(f, -0x3f, sizeof(f));
            memset(g, -0x3f, sizeof(g));
            for (int u = n; u >= 1; u--){
                f[u][1][0] = 0;
                f[u][0][1] = 0;
                siz[u] = 1;
                for (auto v: vec[u]){
                    for (int x = 0; x <= siz[u]; x++){
                        for (int y = 0; y <= siz[v]; y++){
                            tmp1[0] = f[u][0][x];
                            for (int i = 1; i <= max(siz[u], siz[v]); i++){
                                tmp1[i] = max(tmp1[i - 1], f[u][i][x]);
                            }
                            tmp2[0] = f[v][0][y];
                            for (int i = 1; i <= max(siz[u], siz[v]); i++){
                                tmp2[i] = max(tmp2[i - 1], f[v][i][y]);
                            }
                            for (int i = 0; i <= max(siz[u], siz[v]); i++){
                                g[i][x + y] = max({g[i][x + y], f[u][i][x] + tmp2[i], tmp1[i] + f[v][i][y]});
                            }
                        }
                    }
                    for (int i = 0; i <= max(siz[u], siz[v]); i++){
                        for (int j = 0; j <= siz[u] + siz[v]; j++){
                            f[u][i][j] = g[i][j];
                            g[i][j] = -0x3f3f3f3f;
                        }
                    }
                    siz[u] += siz[v];
                }
                for (int i = 1; i <= n; i++){
                    for (int j = n; j >= 0; j--){
                        f[u][i][j] = max(f[u][i][j], f[u][i - 1][j + 1]);
                    }
                }
                for (int i = 0; i <= n; i++){
                    for (int j = 0; j <= n; j++){
                        f[u][i][j] += i;
                    }
                }
            }
            int ans = 0;
            for (int i = 0; i <= n; i++){
                ans = max(ans, f[1][i][0]);
            }
            cout << ans << '\n';
        }
    }
    return 0;
}