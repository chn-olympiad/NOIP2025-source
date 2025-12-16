#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n, m, pos;
struct node{
    int x, y;
    bool operator<(const node t) const{
        return x < t.x;
    }
}a[N];
signed main(void) {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i ++ )
        cin >> a[i].x >> a[i].y;
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i ++ )
        if (pos == 0 || a[pos].x + a[pos].y > a[i].x + a[i].y) pos = i; 
    int ans = 0, now = 0, tmp = 0;
    for (int i = 0; i <= n; i ++ ) {
        if (i == pos) continue;
        if (i != 0) now += a[i].x, tmp ++ ;
        int cnt = (m - now) / (a[pos].x + a[pos].y);
        if (m - now - cnt * (a[pos].x + a[pos].y) >= a[pos].x) cnt = cnt * 2 + 1;
        else cnt = cnt * 2;
        ans = max(ans, cnt + tmp);
    }
    cout << ans << '\n';
    return 0;
}