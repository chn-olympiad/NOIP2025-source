#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 1e5 + 5;
int n , m , x[N] , y[N];
struct node { int x , y; } a[N];
void _main() {
    cin >> n >> m;
    int mi = 1e18;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        mi = min(mi , a[i].x + a[i].y);
    }
    sort(a + 1 , a + n + 1 , [](const node &A , const node &B) {
         return A.x < B.x;
    });
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i].x <= mi / 2 && m >= a[i].x) {
            ++ans; m -= a[i].x; swap(a[i].x , a[i].y);
        }
    }
    ans += 2 * (m / mi);
    m %= mi;
    sort(a + 1 , a + n + 1 , [](const node &A , const node &B) {
         return A.x < B.x;
    });
    for (int i = 1; i <= n; i++) {
        if (m >= a[i].x) {
            m -= a[i].x; ++ans;
        }
    }
    cout << ans << '\n';
    return;
}
signed main() {
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    int T = 1;
    while(T--) _main();
    return 0;
}
