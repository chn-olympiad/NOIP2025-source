#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5 + 5;
ll n, m, ans;
ll x[N], y[N], c[N], d[N];

bool cmp1(int a, int b) {
    return x[a] + y[a] < x[b] + y[b];
}
bool cmp2(int a, int b) {
    return x[a] < x[b];
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        c[i] = d[i] = i;
    }
    sort(c + 1, c + n + 1, cmp1);
    sort(d + 1, d + n + 1, cmp2);
    ll sum = 0;
    ll g = x[c[1]] + y[c[1]];
    for(int i = 0; i <= n; i++) {
        sum += x[d[i]];
        if(sum > m) break;
        ans = max(ans, i + (m - sum) / g * 2);
    }
    cout << ans;
    return 0;
}
