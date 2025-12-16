#include <bits/stdc++.h>
#define rep(i, x, y) for (int i = x; i <= y; i++)
#define lop(i, x, y) for (int i = x; i >= y; i--)
using namespace std;
const int NR = 8005;
int n, m, p[NR];
vector<int> e[NR];
int val[NR];
int maxn;
set<int> st;
void dfs(int u){
    if (st.count(val[u])){
        st.erase(val[u]);
    }
    for (auto v : e[u]){
        dfs(v);
    }
}
void bs(int step){
    if (step > n){
        int ans = 0;
        rep(i, 1, n){
            rep(i, 0, n) st.insert(i);
            dfs(i);
            ans += (*st.begin());
        }
        maxn = max(maxn, ans);
        return;
    }
    rep(i, 0, n - 1){
        val[step] = i;
        bs(step + 1);
    }
}
void test(){
    cin >> n >> m;
    rep(i, 1, n){
        e[i].clear();
    }
    rep(i, 2, n){
        cin >> p[i];
        e[p[i]].push_back(i);
    }
    maxn = 0;
    bs(1);
    cout << maxn << endl;
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--){
        test();
    }
    return 0;
}
