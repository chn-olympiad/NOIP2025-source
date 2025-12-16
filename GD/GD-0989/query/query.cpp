#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
const int N = 5e4 + 10;

int n;
int a[N];
int q;

long long dp[N];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin.tie(nullptr)->sync_with_stdio(false);

    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i];

    cin >> q;

    while(q--) {
        int l, r; cin >> l >> r;

        ull ans = 0;
        for(int i = 1; i <= n; i++) {
            ans ^= (1ull * i * a[i]);
        }

        cout << ans << '\n';
    }
}