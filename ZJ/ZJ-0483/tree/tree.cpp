#include <bits/stdc++.h>
using namespace std;

#define N 110

int n, m;
vector < int > e[N];
int f[N][N][N], g[N][N][N];
int siz[N];

void dfs(int u){
    f[u][0][0] = 0, siz[u] = 1;
    for(int v : e[u]){
        dfs(v), siz[u] += siz[v];
        for(int i = 1;i <= siz[v];i++){
            for(int j = 0;j <= siz[v];j++){
                for(int k = )
            }
        }
    }
}

void work(){
    cin >> n >> m; int p;
    for(int i = 2;i <= n;i++) cin >> p, e[p].push_back(i);
    for(int i = 0;i <= n;i++) for(int j = 0;j <= n;j++) for(int k = 0;k <= n;k++)
        f[i][j][k] = -1;
    return;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t; cin >> t;
    while(t--) work();
    return 0;
}