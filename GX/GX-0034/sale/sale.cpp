#include <bits/stdc++.h>
using namespace std;
const int N = 5005, M = 998244353;
int c, t, n, m, res;
long long f[N << 1], b[N];
struct node {
    int v, w, id;
    bool operator < (const node &o) const {
        if (v * o.w != o.v * w)
            return 1LL * v * o.w > 1LL * o.v * w;
        else if (v != o.v)
            return v > o.v;
        return id < o.id;
    }
} a[N];
//void dfs(int pos) {
//    if (pos > n) {
//        fill(f + 1, f + m + 1, 0);
//        long long ans = 0;
////        cout << "current :\n";
//        for (int i = 1; i <= n; i++)
//            cout <<  a[i].w << " \n"[i == n];
//        sort(a + 1, a + n + 1);
//        for (int i = 1; i <= n; i++)
//            for (int j = m; j >= a[i].w; j--)
//                f[j] = max(f[j], f[j - a[i].w] + a[i].v), ans = max(ans, f[j]);
//        int tot = m, cnt = 0;
//        for (int i = 1; i <= n; i++) {
//            if (tot >= a[i].w) {
//                tot -= a[i].w;
//                cnt += a[i].v;
//            }
//        }
//        if (ans == cnt) {
//            res++;
//        }
//        return ;
//    }
//    a[pos].w = 1;
//    dfs(pos + 1);
//    a[pos].w = 2;
//    dfs(pos + 1);
//    a[pos].w = 0;
//}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    for (cin >> c >> t; t--;) {
        cin >> n >> m;
        res = 0;
        int flagA = 1;
        for (int i = 1; i <= n; i++)
            a[i].v = a[i].w = a[i].id = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i].v, a[i].id = i, b[i] = a[i].v;
//        dfs(1);
        for (int i = 2; i <= n; i++)
            flagA &= a[i].v == a[i - 1].v;
        if (flagA) {
            int x = n, base = 2, ans = 1;
            for (; x; x >>= 1, base = 1LL * base * base % M)
                x & 1 && (ans = 1LL * ans * base % M);
            cout << ans << '\n';
            continue;
        }
        for (int S = 0; S < 1 << n; S++) {
            for (int i = 1; i <= n; i++) a[i].v = b[i], a[i].id = i;
            for (int i = 1; i <= n; i++) {
                if ((S >> i - 1) & 1) a[i].w = 2;
                else a[i].w = 1;
            }
            fill(f + 1, f + m + 1, 0);
            long long ans = 0;
//            cout << "current :\n";
            sort(a + 1, a + n + 1);
//            for (int i = 1; i <= n; i++)
//                cout << a[i].v << ' ' << a[i].w << "\n";
            for (int i = 1; i <= n; i++)
                for (int j = m; j >= a[i].w; j--)
                    f[j] = max(f[j], f[j - a[i].w] + a[i].v), ans = max(ans, f[j]);
            int tot = m;
            long long cnt = 0;
            for (int i = 1; i <= n; i++) {
                if (tot >= a[i].w) {
                    tot -= a[i].w;
                    cnt += a[i].v;
                }
            }
//            cout << ans << ' ' << cnt << '\n';
            if (ans == cnt) {
                res++;
    //            cout << ans << ' ' << cnt << '\n';
    //            for (int i = 1; i <= n; i++)
    //                cout << a[i].w << " \n"[i == n];
            }
        }
        cout << res << '\n';
    }
    return 0;
}
