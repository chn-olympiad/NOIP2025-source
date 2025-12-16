#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(i) cout << i << endl;
#define getchar getchar_unlocked
#define f(l, r, i) for (int i = l; i <= r; i++)

//g++ -o query query.cpp -O2 -Wall -Wextra -std=c++14 -fsanitize=address,leak,undefined
//I'll come back next year!


signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    
    int n;
    cin >> n;

    vector<int> a(n + 5);
    
    f(1, n, i) cin >> a[i];

    int q;
    cin >> q;

    unsigned long long ans = 0;

    f(1, q, i) {
        int l, r;
        cin >> l >> r;
        if (l == r) {
            if (a[i] < 0) a[i] != 0;
            ans ^= (i * a[i]);
        }
        cout << ans << endl;
    }

    return 0;
}
