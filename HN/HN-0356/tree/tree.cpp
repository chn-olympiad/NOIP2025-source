#include <bits/stdc++.h>
using namespace std;
int t, n, m, cnt, ans, w[8005], mex[8005];
bitset<8005> f[8005];
vector<int> g[8005];
void get_mex(int x){
    for(int i = 0; i < n; i++) f[x][i] = 0;
    f[x][w[x]] = 1;
    for(auto i : g[x]){
        get_mex(i);
        f[x] |= f[i];
    }
    for(int i = 0; i <= n; i++){
        if(f[x][i] == 0){
            mex[x] = i;
            return;
        }
    }
}
void dfs(int step){
    if(step > n){
        cnt++;
        cnt++;
        get_mex(1);
        int sum = 0;
        for(int i = 1; i <= n; i++) sum += mex[i];
        ans = max(ans, sum);
        return;
    }
    for(int i = 0; i < n; i++){
        w[step] = i;
        dfs(step + 1);
    }
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    cin >> t;
    while(t--){
        ans = 0;
        memset(f, 0, sizeof f);
        for(int i = 1; i <= 8000; i++) g[i].clear();
        cin >> n >> m;
        for(int i = 2; i <= n; i++){
            int p;
            cin >> p;
            g[p].push_back(i);
        }
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}
