#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for(int i = a; i <= b; i++)
#define debug(x) cerr << #x << " = " << x << "\n"
#define nl "\n"

typedef long long ll;
typedef unsigned long long ull;
const int N = 1e5 + 10;
const int INF = 0x3f3f3f3f;
int fa[N], p[N] ,n, m, gt[N];
vector <int> son[N] , tr[N];
void getTr(int u) {
    gt[u] = 1;
    tr[u].push_back(p[u]);
    for(auto v : son[u]) {
        if(!gt[v]) getTr(v);
        for(auto q : tr[v]) {
            tr[u].push_back(q);
        }
    }
    return;
}
int cal() {
    int ans = 0, k = 0;
    rep(i , 1, n) {
        tr[i].clear(); gt[i] = 0;
    }
    gt[1] = 1;
    getTr(1);
    rep(i , 1, n) {
        k = 0;
        // cout << "tr" << i << nl;
        for(auto a : tr[i]) {
            // cout << a << " ";
            if(a == k) k ++;
        }
        // cout << nl;
        ans += k;
    }
    return ans;
}

void solve() {
    int t;
    cin >> t;
    while(t --) {
        int ans = -INF;
        cin >> n >> m;
        rep(i, 1, n - 1) {
            cin >> fa[i];
            son[fa[i]].push_back(i);
        }
        rep(i, 1, n) p[i] = i - 1;
        do{
            int t = cal();
            ans = max(ans, t);
            // cout << nl;
        }while(next_permutation(p + 1, p + n + 1));
        cout << ans << endl;
    }
}
int main() {
    freopen("tree.in" , "r", stdin );
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}