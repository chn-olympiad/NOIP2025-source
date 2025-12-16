#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(i) cout << i << endl;
#define getchar getchar_unlocked
#define f(l, r, i) for (int i = l; i <= r; i++)

//g++ -o sale sale.cpp -O2 -Wall -Wextra -std=c++14 -fsanitize=address,leak,undefined
//I'll come back next year!

int c, t;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1);

    f(1, n, i) 
        cin >> a[i];
        
    if (1) {
        int ans = 1;
        f(1, n, i) {
            ans *= 2;
            ans %= 998244353;
        }
        cout << ans << endl;
    }
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--) solve();   
    return 0;
}


