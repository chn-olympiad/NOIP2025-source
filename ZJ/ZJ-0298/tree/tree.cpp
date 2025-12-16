#include <bits/stdc++.h>
using namespace std;
int dfn[8005],cnt[8005];
vector<vector<int>> edge(8005,vector<int>()),num(805,vector<int>());
int maxn;
void dfs(int x){
    maxn = max(maxn,dfn[x]);
    num[dfn[x]].push_back(x);
    for(auto v : edge[x]){
        dfn[v] = dfn[x] + 1;
        dfs(v);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        maxn = 0;
        for(int i = 0;i <= m;i++){
            num[i].clear();
        }
        for(int i = 1;i <= n;i++){
            edge[i].clear();
            dfn[i] = 0;
            cnt[i] = -1;
        }
        for(int i = 2;i <= n;i++){
            int fa;
            cin >> fa;
            edge[fa].push_back(i);
        }
        dfs(1);
        int ans = 0;
        if(maxn >= 1){
            //cout << dfn[3] << " ";
            for(auto u : num[maxn - 1]){
                //cout << u << " ";
                cnt[u] = edge[u].size();
                ans += cnt[u] + 1;
                if(cnt[u])ans++;
            }
        }
        //cout << ans << " ";
        for(int i = maxn - 2;i >= 0;i--){
            for(auto u : num[i]){
                int ma = 0;
                for(auto v : edge[u]){
                    //cout << v << " " << cnt[v] << " ";
                    ma = max(ma,cnt[v]);
                }
                //cout << u << " " << ma << '\n';
                cnt[u] = ma + 1;
                ans += cnt[u] + 1;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}