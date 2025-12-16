#include <bits/stdc++.h>

using namespace std;



namespace myb {



    #define int long long

    const int N = 1e5 + 10;



    struct node {

        int x, y, id;

    }a[N];



    void main() {

        int n, m;

        cin >> n >> m;

        node t;

        int id = -1;

        t.x = t.y = 1e9;

        for (int i = 1;i <= n;i++) {

            cin >> a[i].x >> a[i].y;

            a[i].id = i;

            if (t.x + t.y >= a[i].x + a[i].y) t = a[i], id = i;

        }

        int ans = 0;

        ans += m / (t.x + t.y);

        int cur = t.x, pre = t.y;

        m -= ans * (t.x + t.y);

        ans *= 2;

        // cout << m << "\n";

        sort(a + 1, a + n + 1, [] (node x, node y) {

            return x.x < y.x;

        });

        for (int i = 1;i <= n;i++) {

            // if (a[i].id == id) continue;

            if (m >= a[i].x) {

                m -= a[i].x;

                ans++;

                continue;

            }

            if (cur >= a[i].x) {

                m += cur - a[i].x;

                if (id != a[i].id) swap(cur, pre);

            }

        }

        cout << ans;

    }

}



signed main() {

    freopen("candy.in", "r", stdin);

    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    myb::main();

    return 0;

}
