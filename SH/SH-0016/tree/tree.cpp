
//tree
#include <bits/stdc++.h>
using namespace std;

const int N = 8010;
int T, n, m, pa[N];

int f[370][370][370], mf[370][370], tmp[370][370], siz[370];
vector<int> g[N];
void dfs(int x){
    if(!g[x].size()){
        f[x][0][1] = 0;
        f[x][1][0] = 1;
        siz[x] = 1;
    } else {
        siz[x] = 1;
        for(int i : g[x]){
            dfs(i);
        }
        memset(mf, 0xcf, sizeof(mf));
        // puts("clr mf");
        mf[0][0] = 0;
        for(int i : g[x]){
            memcpy(tmp, mf, sizeof(mf));
            memset(mf, 0xcf, sizeof(mf));
            for(int j = 0; j <= siz[i]; ++ j){
                for(int k = 0; j + k <= siz[i]; ++ k){
                    for(int jj = 0; jj <= siz[x]; ++ jj){
                        for(int kk = 0; jj + kk <= siz[x]; ++ kk){
                            mf[max(j,jj)][k+kk] = max(mf[max(j,jj)][k+kk], tmp[jj][kk] + f[i][j][k]);
                        }
                    }
                }
            }
            siz[x] += siz[i];
        }
        for(int j = 1; j <= siz[x]; ++ j){
            for(int k = 0; j + k <= siz[x]; ++ k){
                mf[j][k] = max(mf[j][k], mf[j-1][k+1]);
            }
        }
        for(int j = 0; j <= siz[x]; ++ j){
            for(int k = 0; j + k <= siz[x]; ++ k){
                f[x][j][k+1] = max(f[x][j][k+1], mf[j][k] + j);
                f[x][j+1][k] = max(f[x][j+1][k], mf[j][k] + j + 1);
            }
        }
    }
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while(T --){
        scanf("%d%d", &n, &m);
        for(int i = 2; i <= n; ++ i){
            scanf("%d", &pa[i]);
            // pa[i] = 1;
            g[pa[i]].push_back(i);
        }
        memset(f, 0xcf, sizeof(f));
        dfs(1);
        int ans = 0;
        for(int i = 0; i <= n; ++ i){
            ans = max(ans, f[1][i][0]);
        }
        printf("%d\n", ans);
        for(int i = 1; i <= n; ++ i){
            vector<int> ().swap(g[i]);
        }
    }
    return 0;
}