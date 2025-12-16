#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int MAXN = 1e5;
const ll MOD = 998244353;
ll n, m;
int a[MAXN + 1], w[MAXN + 1];
struct { bool operator()(int x, int y) {
        return x > y;
}} cmp1;
struct { bool operator()(int x, int y) {
    if ((a[x]<<1)/w[x] != (a[y]<<1)/w[y]) {
        return (a[x]<<1)/w[x] > (a[y]<<1)/w[y];
    } else if (a[x] != a[y]) {
        return a[x] > a[y];
    } else {
        return x < y;
    }
}} cmpA;
ll dp[MAXN << 1 | 1];
ll qpow(ll a, ll b) {
    ll ans = 1;
    while (b) {
        if (b & 1) ans = (ans * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return ans;
}
// Solutions
int id[MAXN + 1];
ll ans = 0;
void check() {
    ll valA = 0, mm;
    sort(id+1,id+1+n,cmpA);
    mm = m;
    for (int i = 1; i <= n; i++) {
        if (mm >= w[id[i]]) {
            valA += a[id[i]], mm -= w[id[i]];
        }
    }
    for (int j = m; j >= 0; j--) dp[j] = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = m; j >= 0; j--) {
            if (j-w[i]>=0)
            dp[j] = max(dp[j], dp[j-w[i]]+a[i]);
        }
    }
    if (valA == dp[m]) ans = (ans + 1) % MOD;
}
void dfs(int u) {
    if (u == n + 1) {
        check();
        return;
    }
    w[u] = 1; dfs(u + 1);
    w[u] = 2; dfs(u + 1);
}
ll solveDfs() {
    for (int i = 1; i <= n; i++) id[i] = i;
    ans = 0;
    dfs(1);
    return ans;
}
ll solveA() {
    sort(a + 1, a + 1 + n, cmp1);
    ans = 0;
    ans = (ans + qpow(2, n-1)) % MOD; // w[1] = 1
    ll mid = a[1]>>1, midId;
    for (midId = 1; midId <= n; midId++) {
        if (a[midId] <= mid) break;
    }
    if (midId > n) {
        ans = (ans + 1) % MOD;
    } else {
        ans = (ans + qpow(2, n-midId+1)) % MOD;
    }
    ll maxCnt = 1;
    while (a[maxCnt] == a[1]) maxCnt++;
    maxCnt--;
    return (ans * maxCnt) % MOD;
}
ll solveB() {
    sort(a + 1, a + 1 + n, cmp1);
    ans = qpow(2, n);
    ll mid = a[1]>>1, midId;
    for (midId = 1; midId <= n; midId++) {
        if (a[midId] <= mid) break;
    }
    if (midId <= n) ans--;
    return ans;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        //cout << solveB() << '\n';
        //continue;
        if (c <= 5) cout << solveDfs() << '\n';
        else if (m == 2) cout << solveA() << '\n';
        else if (c == 17) cout << solveB() << '\n';
    }
    return 0;
}