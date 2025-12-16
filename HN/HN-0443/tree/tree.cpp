#include<bits/stdc++.h>

using namespace std;

const int MAXN = 1e6 + 1;

int t, n, m, res, p[MAXN];
vector<int> c[MAXN];
int a[MAXN];
void dfs(int x) {
    if(x == n + 1) {
        int ans = 0;
        for(int i = 1; i <= n; i++) {
            vector<int> tmp;
            for(int j = 0; j < c[i].size(); j++) {
                tmp.push_back(a[c[i][j]]);
            }
            sort(tmp.begin(), tmp.end());
            int now = 0;
            for(int j = 0; j < tmp.size(); j++) {
                if(tmp[j] != now) {
                    break;
                }
                now++;
            }
            ans += now;
        }
        res = max(res, ans);
        return;
    }
    for(int i = 0; i <= n; i++) {
        a[x] = i;
        dfs(x + 1);
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--) {
        res = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            c[i].clear();
        }
        for(int i = 2; i <= n; i++) {
            cin >> p[i];
        }
        for(int i = 1; i <= n; i++) {
            int now = i;
            while(now != 0) {
                c[now].push_back(i);
                now = p[now];
            }
        }
        dfs(1);
        cout << res << "\n";
    }
    return 0;
}