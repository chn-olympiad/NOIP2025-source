#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 8000 + 3;

int t,n,m;
vector <int> v[MAXN];
int dp[MAXN];
int vis[20][20];
ll ans;
void dfs(int u,int fa){
    dp[u] = 1;
    for (auto i : v[u]){
        if (i == fa) continue;
        dfs(i,u);
        dp[u] = max(dp[i]+1,dp[u]);
    }
    ans+= dp[u];
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while (t--){
        cin >> n >> m;
        for (int i=2;i <= n;i++){
            int x;
            cin >> x;
            v[i].push_back(x);
            v[x].push_back(i);
        }
        if (m == 1){
            cout << n+1 << "\n";
        }
        else {
            memset(dp,0,sizeof(dp));
            ans = 0;
            dfs(1,0);
            cout << ans << "\n";
        }
        for (int i=1;i <= n;i++){
            v[i].clear();
        }
    }

    return 0;
}