#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin >> t;
    while(t--) {
        int n,m;
        cin >> n >> m;
        vector<vector<pair<int,int>>> e(n+1);
        for(int i=2; i<=n; i++) {
            int p;
            cin >> p;
            e[p].push_back({i,0});
        }
        vector<int> dep(n+1);
        // sort by depth
        function<int(int,int)> dfs1 = [&](int u,int d) {
            int ans = 0;
            dep[u] = d;
            for(auto &p:e[u]) {
                ans += p.second = dfs1(p.first,d+1);
            }
            return ans+1;
        };
        dfs1(1,0);
        for(int i=1; i<=n; i++) sort(e[i].begin(),e[i].end(),[](auto a,auto b) {
            return a.second > b.second;
        });
        using ll = long long;
        ll all = 0;
        function<int(int,int)> dfs = [&](int u,int mex) {
            int ans = mex;
            int dnmex = 0;
            for(auto p:e[u]) {
                cerr << dep[u] << ':' << p.first << ' ' << p.second << endl;
                if(dep[u] < p.second) dnmex = max(dnmex,dfs(p.first,0)),ans = max(ans,dnmex+1);
                else
                    dnmex = max(dnmex,dfs(p.first,dnmex)), ans = max(ans,dnmex+1);
            }
            cerr << u << ',' << ans+1 << endl;
            all += ans+1;
            return ans;
        };
        dfs(1,0);
        cout << all << endl;
    }
    return 0;
}
