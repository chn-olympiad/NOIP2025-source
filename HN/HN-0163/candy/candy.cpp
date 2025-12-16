#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 10;
ll n, m, ans, cnt;
struct node {
    ll x, y;
    bool operator < (const node other) const {
        if (x + y == other.x + other.y) return x < other.x;
        else return x + y < other.x + other.y;
    }
}a[N];
priority_queue<ll> q;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
    sort(a + 1, a + 1 + n);
    for (int i = 2; i <= n; i++) q.push(-a[i].x);
    ll val = a[1].x + a[1].y;
    ans = (m / val) * 2 + ((m - (m / val) * val) >= a[1].x);
    ll now = m;
    while (!q.empty()) {
        now += q.top();
        if (now < 0) break;
        cnt++;
        ans = max(ans, (now / val) * 2 + ((now - (now / val) * val) >= a[1].x) + cnt);
        q.pop();
    }
    cout << ans << '\n';
    return 0;
}
