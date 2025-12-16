#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+9;

ll n, m, mx, sm[N], good;
struct node{ll a, b, w, i;}a[N];
bool cmp(node A, node B) {
    return A.a == B.a? A.b < B.b: A.a < B.a;
}
ll check(ll w) { // the minimum money for w candy
    if (w <= good) return sm[w];
    ll ret = sm[good];
    w -= good;
    ret += w/2*(a[mx].w);
    if (w & 1) ret += a[good+1].a;
    return ret;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].a >> a[i].b;
        a[i].w = a[i].a + a[i].b; a[i].i = i;
    }
    sort(a+1, a+n+1, cmp); mx = 1;
    for (int i = 1; i <= n; i++) {
        if (a[i].w <= a[mx].w) mx = i;
        sm[i] = sm[i-1] + a[i].a;
    }
    for (int i = 1; i <= n; i++) {
        if (a[i].a*2 <= a[mx].w) good = i;
        else break;
    }
    ll l = 0, r = m;
    while (l < r) {
        ll mid = (l + r + 1) >> 1; // buy >= mid
        if (check(mid) <= m) l = mid;
        else r = mid - 1;
    }
    cout << l << '\n';
    return 0;
}
