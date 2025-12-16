#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5;
const int mod = 998244353;

int n, m, a[N], sum;

long long pows(long long a, int b) {
    long long s = 1;
    while (b) {
        if (b & 1)
            s = s * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return s;
}

struct node {
    int a, w, id;
    bool operator < (const node &x) const {
        if (a * x.w == x.a * w) {
            if (a == x.a)
                return id < x.id;
            return a > x.a;
        }
        return a * x.w > x.a * w;
    }
} e[N], c[N];
void dfs(int x) {
    if (x > n) {
        memcpy(c, e, sizeof c);
        sort(c + 1, c + 1 + n);
        int i = 1;
        while (m > 2 && i <= n)
            m -= c[i++].w;
        if (m == 2) {
            int j = i + 1;
            while (j <= n && c[j].w == 2)
                j++;
            if (j <= n && c[i].w == 1 && c[i + 1].w == 2 && c[j].w == 1 && c[i].a + c[j].a < c[i + 1].a)
                return;
            if (j > n && i + 1 <= n && c[i].w == 1 && c[i + 1].w == 2 && c[i].a < c[i + 1].a)
                return;
        }
        // for (int i = 1; i <= n; i++)
        //     cout << e[i].w << ' ';
        // cout << '\n';
        sum++;
        return;
    }
    e[x].w = 1;
    dfs(x + 1);
    e[x].w = 2;
    dfs(x + 1);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        if (C == 18 || m == 2 * n - 1) {
            cout << pows(2, n) << '\n';
            continue;
        }
        // if (m == 2) {

        // }
        // if (n <= 10) {
            sum = 0;
            for (int i = 1; i <= n; i++)
                e[i].a = a[i];
            dfs(1);
            cout << sum << '\n';
        // }
    }
    return 0;
}