#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n, m;
struct node {
    int x, y;
}a[N];
bool cmp(node l, node r) {
    return l.x < r.x;
}
void solveC() {
    int mini = 1e18;
    for (int i = 1; i <= n; i++) {
        mini = min(mini, a[i].x + a[i].y);
    }
    int ans = (m / mini) * 2;
    int yu = m % mini, pos = 1, cnt = m / mini;
    sort(a + 1, a + 1 + n, cmp);
    /*for (int i = 1; i <= n; i++) {
        cout << a[i].x << " " << a[i].y << "\n";
    }*/
    if (yu != 0) {
        for (int i = 1; i <= n; i++) {
            if (yu >= a[i].x) {
                yu -= a[i].x;
                ans++;
            } else {
                pos = i;
                break;
            }
        }
    }
    //cout << ans << " " << yu << " " << mini << " " << a[pos].x << "\n";
    for (int i = pos; i <= n; i++) {
        if (a[i].x + a[i + 1].x < mini && cnt >= 1) {
            yu += mini - (a[i].x + a[i + 1].x);
            i++;
            cnt--;
        } else {
            pos = i;
            break;
        }
    }
    //cout << yu << " " << a[pos].x << "\n";
    for (int i = pos; i <= n; i++) {
        if (yu >= a[i].x) {
            yu -= a[i].x;
            ans++;
        } else {
            pos = i;
            break;
        }
    }
    yu = m;
    int ans1 = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i].x <= yu) {
            yu -= a[i].x;
            ans1++;
        }
    }
    cout << max(ans, ans1) << "\n";
    return ;
}
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
    }
    solveC();
    return 0;
}
