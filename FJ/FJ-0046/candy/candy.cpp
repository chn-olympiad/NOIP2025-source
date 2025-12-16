#include <bits/stdc++.h>

using namespace std;

#define int long long

using ll = long long;

const int N = 3e5 + 10;

int n;
ll m;

struct candy {
    ll x, y;
};
candy a[N], b[N];

ll solve(int t) {
    ll tot = 0;
    ll A, B;
    ll ans, ans1, lst, nw = 0, mx;
    for (int i = 1; i <= n; i++) {
        if (i != t) {
            b[++tot] = a[i];
        } else {
            A = a[i].x;
            B = a[i].y;
            ans1 = m / (a[i].x + a[i].y);
            ans = m / (a[i].x + a[i].y) * 2 + ((m % (a[i].x + a[i].y)) >= a[i].x);
            lst = m - ans1 * (a[i].x + a[i].y) - ((m % (a[i].x + a[i].y)) >= a[i].x) * a[i].x;
            nw = ((m % (a[i].x + a[i].y)) >= a[i].x ? 0 : 1);
            mx = ans;
        }
    }

    sort(b + 1, b + n, [](candy p, candy q) {
        return p.x < q.x;
    });

    for (int i = 1; i < n; i++) {
        if (lst < b[i].x) {
            int delt = min(ans, (b[i].x - lst) / (A+B) * 2);
            ans -= delt;
            lst += min(ans, delt * (A+B));
        }
        while (ans && lst < b[i].x) {
            if (!nw) lst += A;
            else lst += B;
            ans--;
            nw ^= 1;
        }
        if (lst < b[i].x) break;
        ans ++;
        // cerr << "replace" << i << ' ' << ans << ' ' << mx << '\n';
        mx = max(mx, ans);
        lst -= b[i].x;
    }
    return mx;
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
    }


    ll ans = 0;
    for (int i = 1; i <= n; i++) {
        ans = max(ans, m / (a[i].x + a[i].y) * 2 + ((m % (a[i].x + a[i].y)) >= a[i].x));
    }
    // cout << ans;

    // sort(a + 1, a + n + 1, [](candy p, candy q) {
    //     return p.x + p.y < q.x + q.y;
    // });

    int p1 = 0, p2 = 0;
    for (int i = 1; i <= n; i++) {
        if (!p1 || a[i].x + a[i].y < a[p1].x + a[p1].y || (a[i].x + a[i].y == a[p1].x + a[p1].y && a[i].x < a[p1].x)) {
            p1 = i;
        }  
        if (!p2 || a[i].x + a[i].y < a[p2].x + a[p2].y || (a[i].x + a[i].y == a[p2].x + a[p2].y && a[i].y < a[p2].y)) {
            p2 = i;
        }   
    }
    // cerr << p1 << ' ' << p2 << ' ' << '\n';
    ans = max(ans, solve(p1));
    if (p1 != p2) ans = max(ans, solve(p2));
    cout << ans;
    return 0;
}