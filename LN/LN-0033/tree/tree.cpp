#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
int T, n, m, w[N], mp[N][N], out[N];
vector<int> e[N], lf;
int dfs(int x, int fa){
    if(!out[x]){
        mp[x][w[x]] = 1;
        return (w[x]==0);
    }
    int res = 0;
    for(int y : e[x]){
        if(y == fa) continue;
        res += dfs(y, x);
        for(int i = 0; i <= n; i++) mp[x][i] |= mp[y][i];
    }
    int mex = 0;
    for(int i = 0; i <= n; i++){
        if(!mp[x][i]){ mex = i; break; }
    }
    w[x] = mex; mp[x][mex] = 1;
    return res + mex+1;
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%lld", &T);
    while(T--){
        int ans = 0, rt = 1;
        scanf("%lld%lld", &n, &m);
        memset(w, 0, sizeof(w));
        memset(mp, 0, sizeof(mp));
        memset(out, 0, sizeof(out));
        lf.clear();
        for(int i = 1; i <= n; i++) e[i].clear();
        for(int i = 2; i <= n; i++){
            int x; scanf("%lld", &x);
            e[x].push_back(i); ++out[x];
        }
        if(m == 1){ printf("%lld\n", n+1); continue;}
        int cnt = 0;
        for(int i = 1; i <= n; i++) if(!out[i]) ++cnt, lf.push_back(i);
        for(int i = 0; i <= (1<<cnt)-1; i++){
            for(int j = 0; j < lf.size(); j++){
                if(i & (1<<j)) w[lf[j]] = 1;
                else w[lf[j]] = 0;
            }
            ans = max(ans, dfs(rt, 0));
        }
        printf("%lld\n", ans);
    }
return 0;
}
