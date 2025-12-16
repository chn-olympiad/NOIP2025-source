#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define LL __int128
#define pii pair < int , int >
#define mp(i, j) make_pair(i, j)

const int N = 1e5 + 5;
ll n, m;
struct node {
    ll x, y;
} a[N];
bool cmp(node x, node y) { return x.x < y.x; }

void solvetask() {
    cin >> n >> m;
    ll mn = 1e18;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        mn = min(mn, a[i].x + a[i].y);
    }
    sort(a + 1, a + 1 + n, cmp);
    ll ans = 0;
    for(int i = 0; i <= n; i++) {
        m -= a[i].x;
        if(m < 0) break;
        ans = max(ans, i + m / mn * 2);
    }
    cout << ans << "\n";
    return;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    int t = 1;
    while(t --) solvetask();
    return 0;
}
