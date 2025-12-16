#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 1e5 + 10;
int x[N], y[N];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, mn = 2e9;
    ll m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> x[i] >> y[i], mn = min(mn, x[i]+y[i]);
    sort(x+1, x+n+1);
    ll sum = 0, ans = m/mn*2;
    for (int i = 1; i <= n; i++) sum += x[i], ans = max(ans, i+(m-sum)/mn*2);
    cout << ans;
    return 0;
}