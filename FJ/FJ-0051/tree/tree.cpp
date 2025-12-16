#include <bits/stdc++.h>
using namespace std;
const int N = 1005;
int p[N],f[N],g[N][N],maxn[N];
int n,m;
void dfs(int u,int father){
    int flag = 0;
    for (auto v : E[u]){
        if (v == father) continue;
        dfs(v,u); flag = 1;
        f[u] += maxn[v];
    }
    if (flag == 1){f[u][0] = 1; g[u][0] = 1; maxn[u] = 1;return ;}

    for (int i = 1;i <= n;++i){
        for (auto v : E[u]){
            int tmp = 0;
            vector<int> q;
            for (auto t : E[u]){
                if (t == v) continue;
                tmp += maxn[t];
                q.push_back(f[t] - maxn[t]);
            }
            sort(q.begin(),q.end());
            g[u][i] = max(g[u][i],tmp + g[v][i - 1]);
            int cnt = 0;
            for (auto t : q){
                tmp += q,cnt++,g[u][i] = max(g[u][i + cnt],tmp + g[v][i - 1]);
                if (i + cnt == n) break;
            }
        }
    }
}
void solve(){
    cin >> n >> m;
    for (int i = 1;i <= n;++i)
        E[i].clear();
    for (int i = 2;i <= n;++i){
        cin >> p[i];
        E[p[i]].push_back(i);
    }

    dfs(1,0);
}
int main(){
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);

    ios :: sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int T; cin >> T;
    while (T--) solve();
    return 0;
}
/*
g++ .cpp -o A -std=c++14 -O2 -Wall -Wextra -Wconversion -Wshadow -D_GLIBCXX_DEBUG -fsanitize=undefined -fsanitize=address && ./A
*/