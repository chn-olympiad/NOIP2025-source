#include <bits/stdc++.h>

using namespace std;

typedef long long LL;
typedef pair<int, int> PII;

const int N = 100010;

struct Candy {
    int x, y;
    LL sum;
} a[N];

int n;
int b[N];
LL m;

bool cmp(Candy x, Candy y) {
    return x.sum < y.sum;
}

bool cmp1(Candy x, Candy y) {
    return x.x < y.x;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        a[i].sum = a[i].x + a[i].y;
        b[i] = a[i].x;
    }

    sort(a + 1, a + n + 1, cmp);

    // for (int i = 1; i <= n; i++) {
    //     cout << a[i].x << ' ' << a[i].y << "\n";
    // }

    int ans = 0;
    // for (int i = 2; i <= n && a[i].x < a[1].x && a[i].x < a[1].y; i++) {
    //     m -= a[i].x;
    //     ans++;
    // }

    ans += (m / (a[1].sum)) * 2;
    m %= a[1].sum;
    sort(b + 1, b + 1 + n);
    for (int i = 1; i <= n; i++) {
        if (b[i] <= m) {
            m -= b[i];
            ans++;
        } else if (i + 1 <= n && b[i] + b[i + 1] <= a[1].sum) {
            m += a[1].sum - (b[i] + b[i + 1]);
            i++;
        } else {
            break;
        }
    }

    cout << ans << "\n";

    return 0;
}