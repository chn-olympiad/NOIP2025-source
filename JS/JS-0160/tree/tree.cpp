#include<bits/stdc++.h>
using LL = long long;
using namespace std;
const int N = 400 + 5;
int n, m;
vector<int>e[N];
LL dp[N][N], Max[N];
LL bag[N];

int siz[N];
void dfs(int u){
    siz[u] = 1;
    Max[u] = 0;
    for(auto v : e[u]){
        dfs(v);
        siz[u] += siz[v];
    }
    for(int i = 0; i <= siz[u]; i++) dp[u][i] = 0;

    int c = e[u].size();
    if(!c){
        Max[u] = dp[u][1] = 1;
        return;
    }
    for(int i = 0; i < c; i++){
        int h = e[u][i];
        memset(bag, -0x3f, sizeof(bag));
        bag[0] = 0;
        int cur = 0;
        for(int j = 0; j < c; j++){
            if(j == i) continue;
            int v = e[u][j];
            cur += siz[v];
            for(int k = cur; k >= 0; k--){
                bag[k] += Max[v];
                if(k >= siz[v]) bag[k] = max(bag[k], bag[k - siz[v]]);
            }
        }
        for(int mx = 0; mx <= siz[h]; mx++){
            for(int k = 0; k <= cur; k++){
                dp[u][mx + k + 1] = max(dp[u][mx + k + 1], dp[h][mx] + bag[k] + (mx + k + 1));
            }
        }
    }
    for(int i = 0; i <= siz[u]; i++) Max[u] = max(Max[u], dp[u][i]);

    //cout << u << " : ";
    //for(int i = 0; i <= siz[u]; i++) cout << dp[u][i] << ' '; cout << endl;
}

void solve(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++) e[i].clear();
    for(int i = 2; i <= n; i++){
        int x; cin >> x;
        e[x].push_back(i);
    }
    dfs(1);
    cout << Max[1] << endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int tt; cin >> tt;
    while(tt--) solve();

    //cerr << (double)clock() / CLOCKS_PER_SEC << 's' << endl;
    return 0;
}