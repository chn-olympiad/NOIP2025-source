#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 5e3 + 53;

int n, m, ans;
int a[MAXN];
ll dp[MAXN * 2];

struct Node{
    int x, id, now;
    bool operator < (const Node &oth) {
        if(x != oth.x)return x > oth.x;
        if(a[id] != a[oth.id])return a[id] > a[oth.id];
        return id < oth.id;
    }
}s[MAXN], tmp[MAXN];

bool check() {
    // cout << m << '\n';
    for(int i = 1; i <= m; i++)dp[i] = 0;
    for(int i = 1; i <= n; i++) {
        for(int j = m; j >= s[i].now; j--) {
            dp[j] = max(dp[j - s[i].now] + a[s[i].id], dp[j]);
        }
        tmp[i] = s[i];
    }
    ll ans = dp[m];
    sort(tmp + 1, tmp + 1 + n);
    ll _ans = 0;
    for(int i = 1, nm = m; i <= n; i++){
        if(nm >= tmp[i].now) {
            _ans += a[tmp[i].id];
            nm -= tmp[i].now;
        }
    }
    // cout << ans << ' ' << _ans << '\n';
    return _ans == ans;
}

void dfs(int i) {
    if(i == n + 1) {
        ans += check();
        return;
    }
    s[i] = {a[i] * 2, i, 1};
    dfs(i + 1);
    s[i] = {a[i], i, 2};
    dfs(i + 1);
}

void solve() {
    ans = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    dfs(1);
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    for(cin >> c >> t; t--; solve());
    return 0;
}