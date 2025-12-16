#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m;
struct node{
    int x, y;
    bool operator<(const node& b) const{
        return x < b.x;
    }
} candy[100005];

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int s = 1e18, ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> candy[i].x >> candy[i].y, s = min(s, candy[i].x + candy[i].y);
    sort(candy + 1, candy + n + 1);
    ans = (m / s) * 2;
    for (int i = 1; i <= n; i++){
        if (m < 0)
            break;
        m -= candy[i].x;
        ans = max(ans, i + (m / s) * 2);
    }
    cout << ans << endl;
    return 0;
}
