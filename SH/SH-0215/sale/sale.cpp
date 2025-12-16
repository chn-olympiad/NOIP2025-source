#include <bits/stdc++.h>

using namespace std;

const int M = 998244353;
int n, m, a[100010]{}, c, t, pow2[1010];

int choice[100010]{};

void dfs(int pos) {
    if (pos == n + 1) {
        
    } else {
        choice[pos] = 1;
        dfs(pos + 1);
        choice[pos] = 0;
        dfs(pos + 1);
    }
}

void pow2_() {
    int ans = 1;
    for (int i = 1; i <= 1000; i++) {
        ans <<= 1;
        ans %= M;
        pow2[i] = ans;
    }
}

void work(){
    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        a[i] *= 2;
    }

    if (c == 18) {
        cout << pow2[n] << endl;
        return;
    }

    sort(a + 1, a + 1 + n, greater<int>());

    if (m == 2) {
        int mid = lower_bound(a + 1, a + 1 + n, a[1] / 2, greater<int>()) - a - 1;
        int mid2 = upper_bound(a + mid, a + 1 + n, a[1] - a[mid], greater<int>()) - a - 1;
        // cout << mid << ' ' << mid2 << endl;
        int ans = pow2[n];
        for (int i = mid2; i <= n; i++) {
            ans += M - (mid - 1) * pow2[n - i];
            ans %= M;
        }
        cout << ans << endl;
        return;
    }

    dfs(1);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
#ifndef MYDEBUG
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
#endif
    cin >> c >> t;

    while (t--) {
        pow2_();
        work();
    }
    return 0;
}