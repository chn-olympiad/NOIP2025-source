#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define x first
#define y second
typedef pair<int, int> PP;
typedef double db;
const int N = 1e5 + 5;
const int mod = 1e9 + 7;
vector<int> v[N];
int n, m, fa1[N], siz[N];
void init(int x, int fa) {
    siz[x] = 1;
    for(int wasd : v[x]) {
        if(wasd == fa) continue;
        init(wasd, x);
        siz[x] += siz[wasd];
    }
}
int cnt[N], a[N], ans;
void dfs(int x, int fa) {
    cnt[a[x]] ++;
    for(int wasd : v[x]) {
        if(wasd == fa) continue;
        dfs(wasd, x);
    }
}
void dfs1(int dep) {
    if(dep > n) {
        int now = 0;
        for(int i = 1; i <= n; i ++) {
            for(int j = 0; j <= n; j ++) cnt[j] = 0;
            int mex = 0; dfs(i, fa1[i]);
            while(cnt[mex]) mex ++;
            now += mex;
        }
        ans = max(ans, now);
        return;
    }
    for(int i = 0; i < n; i ++) {
        a[dep] = i;
        dfs1(dep + 1);
    }
}
void solve() {
    ans = 0;
    init(1, 0);
    if(n <= 10) {
        dfs1(1);
    }else ans = n;
    cout << ans << endl;
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    // freopen("tree/tree1.in", "r", stdin);
    // freopen()
    int T; cin >> T; while(T --) {
        cin >> n >> m;
        for(int i = 2; i <= n; i ++) {
            scanf("%d", &fa1[i]);
            v[fa1[i]].push_back(i), v[i].push_back(fa1[i]);
        }
        solve();
        for(int i = 1; i <= n; i ++) v[i].clear();
    }
    return 0;
}