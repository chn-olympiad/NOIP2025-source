/*

不会骗分。



*/

#include<bits/stdc++.h>
using namespace std;
constexpr int N = 8005;
int n, m;
int fa[N];
int a[N];
int mp[N][N];
int dfs(int d) {
    int res = 0;
    if(d == n + 1) {
        for(int i = 1; i <= n; i ++) {
            for(int j = 0; j < n; j ++) {
                mp[i][j] = 0;
            }
        }
        for(int i = n; i >= 1; i --) {
            mp[i][a[i]] = 1;
            for(int j = 0; j < n; j ++) {
                if(mp[i][j] == 1) {
                    mp[fa[i]][j] = 1;
                }
            }
            for(int j = 0; j <= n; j ++) {
                if(!mp[i][j]) {
                    res += j;
                    break;
                }
            }
        }
        return res;
    }
    for(int i = 0; i < n; i ++) {
        a[d] = i;
        res = max(res, dfs(d + 1));
    }
    return res;
}
signed Main() {
    cin >> n >> m;
    for(int i = 2; i <= n; i ++) {
        cin >> fa[i];
    }
    cout << dfs(1) << "\n";
    return 0;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while(t --) {
        Main();
    }
    return 0;
}