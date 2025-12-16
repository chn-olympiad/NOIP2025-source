#include<bits/stdc++.h>
using namespace std;
const int N = 500;
int n, m, ans, a[N], f[N], flag[N];
struct sb {int val, cost;} b[N];
bool cmp(sb l, sb r) {
    double x = l.val * 1.0 / l.cost, y = r.val * 1.0 / r.cost;
    if(x != y) return x > y;
    return l.val > r.val; 
}
bool check() {
    memset(f, 0, sizeof(f));
    for(int i = 1; i <= n; i++) {
        b[i] = {a[i], flag[i]};
        for(int j = m; j >= flag[i]; j--) f[j] = max(f[j], f[j - flag[i]] + a[i]);
    }
    int tmp = m, res = 0;
    sort(b + 1, b + 1 + n, cmp);
    for(int i = 1; i <= n; i++) if(tmp >= b[i].cost) tmp -= b[i].cost, res += b[i].val;
    return res == f[m];
}
void dfs(int pos) {
    if(pos == n + 1) {
        if(check()) ans++;
        return ;
    }
    flag[pos] = 1;
    dfs(pos + 1);
    flag[pos] = 2;
    dfs(pos + 1);
    return ;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    dfs(1);
    cout << ans << "\n";
    return 0;
}