#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 5;


long long n, m;
struct candy {
    int x, y;
} c[MAXN];
int cmin = 1e9  + 10;
int ans = 0;

bool cmp(candy a, candy b) {
    return a.x < b.x;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> c[i].x >> c[i].y;
    }
    sort(c+1, c+n+1, cmp);
    for (int i = 1; i <= n; i++) {
        if (c[i].x + c[i].y < cmin) {
            cmin = c[i].x + c[i].y;
        }
    }
    
    ans += (m / cmin) * 2;
    m -= (m / cmin) * cmin;
    for (int i = 1; i <= n; i++) {
        if (m - c[i].x >= 0) {
            m -= c[i].x;
            ans += 1;
        } else if (m + cmin > c[i].x + c[i+1].x) {
            m += (cmin - c[i].x - c[i+1].x);
            i++;
        } else {
            break;
        }
    }
    cout << ans << endl;
    return 0;
}
