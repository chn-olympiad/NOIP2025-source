#include<bits/stdc++.h>
using namespace std;
const int N = 8524;
int n, m;
vector<int> g[N];
int a[N];
unordered_map<int, int> mp;
int mx;
void dfs(int id) {
    mp[a[id]] = 1; 
    for(auto x : g[id]) 
        dfs(x);
}
void dfs_A(int dep) {
    if(dep > n) {
        int ans = 0;
        for(int i = 1; i <= n; i++) {
            dfs(i);
            for(int j = 0; j <= 7; j++) {
                if(mp[j] == 0) {
                    ans += j;
                    break;
                }
            }
            mp.clear();
        }
        mx = max(ans, mx);
        return ;
    }
    for(int i = 0; i <= 6; i++) {
        a[dep] = i;
        dfs_A(dep + 1);
    }
}
void solve_A() {
    mx = 0;
    for(int i = 1; i <= n; i++)
        g[i].clear();
    for(int i = 2; i <= n; i++){
        int x;
        cin >> x;
        g[x].push_back(i);
    }
    dfs_A(1);
    cout << mx << '\n';
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while(t--) {
        cin >> n >> m;
        if(n <= 7) {
            solve_A();
        }
    }
    // cout << 1.0 * clock() / CLOCKS_PER_SEC;
    return 0;
}
// 10:48 test1-2, example may TLE 8pts-0pts