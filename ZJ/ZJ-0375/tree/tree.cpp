#include <bits/stdc++.h>
using namespace std;
struct edge {
    int to, nxt;
} e[100005];
int head[100005];
int cnt = 1;
inline void add(int x, int y) {
    e[++cnt] = {y, head[x]};
    head[x] = cnt;
}
namespace luangao {
    int leaf[100005];
    pair<int, int> dfs(int x, int fa) {
        int flg = 1, k = 0, ans = 0;
        for(int i = head[x]; i; i = e[i].nxt) {
            int y = e[i].to;
            if(y == fa) continue;
            flg = 0;
            pair<int, int> ret = dfs(y, x);
            k = max(k, ret.second);
            ans += ret.first;
        }
        if(flg) leaf[x] = 1; 
        if(leaf[x]) return {1, 0};
        if(k == 0) return {ans + 1 + 1, ans + 1};
        for(int i = head[x]; i; i = e[i].nxt) {
            int y = e[i].to;
            if(y == fa) continue;
            if(leaf[y]) {
                ans -= 1;
                k += 1;
            }
        }
        return {ans + k + 1, k + 1};
    }
}
int n, m;
namespace xiagao {
    vector<int> v[20];
    int a[20], c[10];
    int tmp = 0, ans = 0;
    inline int mex(vector<int> t) {
        memset(c, 0, sizeof(c));
        for(auto x : t) c[x]++;
        for(int i = 0; i < 10; i++) if(!c[i]) return i;
        return 10;
    }
    void dfs(int x, int fa) {
        v[x].push_back(a[x]);
        for(int i = head[x]; i; i = e[i].nxt) {
            int y = e[i].to;
            if(y == fa) continue;
            dfs(y, x);
            for(auto t : v[y]) v[x].push_back(t);
        }
        tmp += mex(v[x]);
    }
    void sou(int dep) {
        if(dep > n) {
            for(int i = 1; i <= n; i++) v[i].clear();
            tmp = 0;
            dfs(1, 0);
            ans = max(ans, tmp);
            return;
        }
        for(int i = 0; i <= 6; i++) {
            a[dep] = i;
            sou(dep + 1);
        }
    }
    void solve() {
        sou(1);
        cout << ans << endl;
    }
}
void dfs(int x, int fa) {

}
inline void solve() {
    cnt = 1;
    cin >> n >> m;
    for(int i = 0; i <= n + 1; i++) head[i] = 0, luangao::leaf[i] = 0;
    for(int i = 2, fa; i <= n; i++) cin >> fa, add(i, fa), add(fa, i);
    if(n <= 7) return xiagao::solve(), void();
    cout << luangao::dfs(1, 0).first << endl;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T;
    cin >> T;
    while(T--) solve();


    return 0;
}