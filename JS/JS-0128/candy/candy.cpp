#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+5;
int n;
long long m;
struct Node {
    int x, y;
    bool operator< (const Node &a) const {
        return x < a.x;
    }
} a[N];

bool cmp(const Node &a, const Node &b) {
    return a.x + a.y < b.x + b.y;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    int p, x = 1e9, y = 1e9;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        if (a[i].x + a[i].y < x + y) x = a[i].x, y = a[i].y, p = i;
        else if (a[i].x + a[i].y == x + y && a[i].x < x) x = a[i].x, y = a[i].y, p = i; 
    }
    a[p].x = 1e9+1;
    long long ans = m / (x + y) * 2ll, res = m % (x + y);
    sort(a + 1, a + n + 1);
    int i;
    for (i = 1; i <= n - 1 && a[i].x + a[i+1].x < x + y && i + 1 <= ans; i += 2)
        res += x + y - a[i].x - a[i+1].x;
    ans += res / (x + y) * 2ll;
    res = res % (x + y);
    if (res >= a[i].x) ans++, res -= a[i].x;
    if (res >= x) ans++;
    long long ans2 = 0, tm = m;
    a[p].x = x;
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n && a[i].x <= tm; i++) ans2++, tm -= a[i].x;
    cout << max(ans, ans2);
    return 0;
}