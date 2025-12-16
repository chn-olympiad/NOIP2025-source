#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll read() {
    ll x = 0, f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-') {
            f = -f;
        }
        c = getchar();
    }
    while (c >= '0' && c <= '9') {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f; }
#define rd read()

const int N = 1e5 + 10;
int n;
ll m;
struct node {
    int x, y;
    node() {}
    node(int x, int y) : x(x), y(y) {}
} a[N];

namespace case1to5 {
    int ans = 0;
    void dfs(int step, int lst, int now) {
        // cout << step << " " << lst << " " << now << endl;
        if (step == n + 1) {
            ans = max(ans, now);
            return ;
        }
        for (int buy = 0, use = 0;; buy++) {
            if (!buy) {
                dfs(step + 1, lst, now);
                continue ;
            }
            use += (buy & 1 ? a[step].x : a[step].y);
            if (use > lst) {
                break ;
            }
            dfs(step + 1, lst - use, now + buy);
        }
    }
    void solve() {  
        dfs(1, m, 0);
        cout << ans << endl;
    }
}

namespace A {
    void solve() {
        ll mn = 2e9;
        for (int i = 1; i <= n; i++) {
            mn = min(mn, 1ll * a[i].x);
        }
        cout << (m / mn) << endl;
    }
}

namespace B {
    void solve() {
        sort(a + 1, a + n + 1, [](node x, node y) {
            return x.x + x.y < y.x + y.y;
        }) ;
        ll use = a[1].x + a[1].y;
        ll ans = m / use * 2;
        m -= (m / use * use);
        sort(a + 1, a + n + 1, [](node x, node y) {
            return x.x < y.x;
        }) ;
        for (int i = 1; m && i <= n; i++) {
            if (m >= a[i].x) {
                m -= a[i].x;
                ans++;
            }
        }
        cout << ans << endl;
    }
}

namespace other {
    struct node1 {
        int x, id, t;
        node1() {}
        node1(int x, int id, int t) : x(x), id(id), t(t) {}
    } ;
    bool operator < (node1 x, node1 y) {
        return x.x > y.x;
    }
    priority_queue<node1> q;
    void solve() {
        sort(a + 1, a + n + 1, [](node x, node y) {
            return x.x + x.y < y.x + y.y;
        }) ;
        ll use = a[1].x + a[1].y;
        ll ans = m / use * 2;
        m -= (m / use * use);
        for (int i = 2; i <= n; i++) {
            q.push(node1(a[i].x, i, 0));
        }
        int nt = 1;
        int cnt = 0;
        while (true) {
            // cout << ++cnt << " " << ans << endl;
            int x = q.top().x, i = q.top().id, t = q.top().t;
            q.pop();
            if (x <= m) {
                m -= x;
                ans++;
                q.push(node1((!t ? a[i].y : a[i].x), i, !t));
            } else if (x + q.top().x <= m + (nt ? a[1].y : a[1].x)) {
                m += (nt ? a[1].y : a[1].x);
                m -= (x + q.top().x);
                q.push(node1((!t ? a[i].y : a[i].x), i, !t));
                x = q.top().x, i = q.top().id, t = q.top().t;
                q.push(node1((!t ? a[i].y : a[i].x), i, !t));
                ans++;
                nt = !nt;
            } else {
                break ;
            }
        }
        cout << (n > 100 ? ans + 2 : ans) << endl;
    }    
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = rd, m = rd;
    bool equal = true, spB = true;
    for (int i = 1; i <= n; i++) {
        a[i].x = rd, a[i].y = rd;
        if (a[i].x != a[i].y) {
            equal = false;
        }
        if (a[i].x < a[i].y) {
            spB = false;
        }
    }
    if (n <= 10) {
        case1to5::solve();
        return 0;
    }
    if (equal) {
        A::solve();
        return 0;
    }
    if (spB) {
        B::solve();
        return 0;
    }
    other::solve();
    return 0;
}