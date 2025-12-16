#include <iostream>
#include <algorithm>
#include <cstring>
#define int long long

using namespace std;

const int N = 1e5 + 10;

int n,m;
struct node {
    int x, y;
}a[N];
bool cmp (node a, node b) {
    return a.x < b.x;
}
int sum;

signed main () {
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);

    cin >> n >> m;
    int minn = 2e18;
    for (int i = 1; i <= n; i ++ ) {
        cin >> a[i].x >> a[i].y;
        minn = min (minn, a[i].x + a[i].y);
    }
    sort (a + 1, a + n + 1, cmp);
    int ans = (m - sum) / minn * 2;
    //cout << ans << endl;
    for (int i = 1; i <= n; i ++ ) {
        sum += a[i].x;
        ans = max (ans, i + (m - sum) / minn * 2);
    }
    cout << ans << endl;

    return 0;
}
