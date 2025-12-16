#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int T, n, m, ans, p[100005], sz[100005], dis[100005], val[100005];
vector<int> v[100005];
unordered_map<int, int> mp;
void bfs(int cur, int fa){
    mp[dis[cur]] = 1;
    for(auto i : v[cur]){
        if(i != fa){
            bfs(i, cur);
        }
    }
}
void cfs(int cur, int fa){
    sz[cur] = 1;
    for(auto i : v[cur]){
        if(i != fa){
            cfs(i, cur);
            sz[cur] += sz[i];
        }
    }
}
void dfs(int step){
    if(step > n){
        int sum = 0;
        for(int i = 1; i <= n; i++){
            mp.clear();
            bfs(i, p[i]);
            for(int j = 0; j <= n + 1; j++){
                if(mp.count(j) == 0){
                    sum += j;
                    break;
                }
            }
        }
        ans = max(ans, sum);
        return;
    }
    for(int i = 0; i < max(sz[step], sz[p[step]]); i++){
        dis[step] = i;
        dfs(step + 1);
    }
}
void work(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        v[i].clear();
    }
    for(int i = 2; i <= n; i++){
        cin >> p[i];
        v[i].push_back(p[i]), v[p[i]].push_back(i);
    }
    cfs(1, 0);
    ans = 0;
    dfs(1);
    cout << ans << "\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while(T--){
        work();
    }
    return 0;
}
//!noip@Nov29,2025:dream
