#include<bits/stdc++.h>
using namespace std;
const int N = 10000, tasukete_erin = 0x0d000721;
vector<int> nodes[N];
int T, n, m, f[N], max_depth_id[N], max_depth[N], depth[N], siz[N], dp[N][2], cnt[N];
//dp_{i, 0} 下放子树，自身为子树最大 mex + 1 + useless的子树siz
//dp_{i, 1} 全体往高里堆，为父节点做贡献，自身为siz[x] - 1
//rand(8,32)prts
void init(){
	depth[0] = -1;
    for(int i = 1; i <= n; i++) nodes[i].clear(), f[i] = 0;
}
int sum(int x){
    return (1 + x) * x / 2;
}
void dfs(int x, int p){
    depth[x] = depth[p] + 1, max_depth_id[x] = x, siz[x] = 1;
    max_depth[x] = depth[x], dp[x][0] = cnt[x] = 0;
    for(int i = 0; i < nodes[x].size(); i++){
        int nxt = nodes[x][i];
        dfs(nxt, x);
        siz[x] += siz[nxt];
        if(dp[max_depth_id[x]][0] < dp[nxt][0]) max_depth_id[x] = nxt;
    }
    max_depth[x] = max_depth[max_depth_id[x]];
    for(int i = 0; i < nodes[x].size(); i++){
        int nxt = nodes[x][i];
        if(nxt == max_depth_id[x]) dp[x][0] += dp[nxt][0], cnt[x] += cnt[nxt];
        else {
            if(siz[nxt] * (depth[x] + 1) >= dp[nxt][0]) cnt[x] += siz[nxt];
            else dp[x][0] += dp[nxt][0];
        }
    }
    cnt[x]++;
    dp[x][0] += cnt[x];
}
void work(){
    cin >> n >> m; 
    init();
    for(int i = 2; i <= n; i++) cin >> f[i], nodes[f[i]].push_back(i);
    dfs(1, 0);
    cout << min(dp[1][0], tasukete_erin) << '\n';
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> T;
    for(int i = 1; i <= T; i++) work();
    cout << flush;
}
