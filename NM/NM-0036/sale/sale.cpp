#include <bits/stdc++.h>
using namespace std;

const int N = 5e3 + 5;
const int MOD = 998244353;

int c, t;
int n, m;
int bit[N];
//double a[N];
//struct node {
//    int n, w, a;
//    double x;
//}a[N];
//int dfs(int s, int e) {
//    if (s == e) return 1;
//    int ans = 0;
//    for (int i = s+1; i <= 2*n; i++) {
//        if (a[i].a == a[s].a) ans += dfs(i, e);
//        if (a[i].a == a[s].a + 1) ans += dfs(i+1, e);
//    }
//    return ans;
//}

//bool cmp(node a, node b) {
//    if (a.x == b.x) {
//        if (a.a == b.a) {
//            return a.n > b.n;
//        }
//        return a.a > b.a;
//    }
//    return a.x > b.x;
//
//}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    bit[0] = 1;
    for (int i = 1; i <= 5005; i++) {
        bit[i] = (bit[i-1] * 2) % MOD;
    }
    while (t--) {
        cin >> n >> m;
        cout << bit[n];
//        tot = n+1;
//        for (int i = 1; i <= n; i++) {
//            cin >> a[i].a;
//            a[i].x = a[i].a;
//            a[i].n = i;
//            a[i].w = 1;
//            a[tot].x = a[i].a/2.0;
//            a[tot].a = a[i].a;
//            a[tot].w = 2;
//            a[tot].n = i;
//            tot++;
//        }
//        cout << dfs(1, 3);
//        sort(a+1, a+tot+1, cmp);
//        for (int i = tot; i >= 1; i--) {
//            cout << a[i].n << ' ';
//        }
//        cout << '\n';
//        for (int i = tot; i >= 1; i--) {
//            cout << a[i].a << ' ';
//        }
//        cout << '\n';
//        for (int i = tot; i >= 1; i--) {
//            cout << a[i].x << ' ';
//        }
//        cout << '\n';
//        for (int i = tot; i >= 1; i--) {
//            cout << a[i].w << ' ';
//        }
//        cout << '\n';
//        for (int i = 1; i <= n; i++) {
//            for (int j = 1; j <=)
//        }

    }
    return 0;
}
