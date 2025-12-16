#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double db;

const int P = 998244353;
int c, test;
int n, m;
int a[5010];

ll qp(int x) {
    if (!x)
        return 1ll;
    int y = x / 2;
    ll res = qp(x / 2);
    res *= res;
    res %= P;
    if (x / 2 * 2 != x) {
        res *= 2;
        res %= P;
    }
    return res;
}

int p[5010];
ll ans;
struct node {
    int x, y, id;
};
bool cmp(const node &A, const node &B) {
    if (A.x != B.x)
        return A.x > B.x;
    if (A.y != B.y)
        return A.y > B.y;
    return A.id < B.id;
}
ll f[5010];
void dfs(int x) {
    if (x == n + 1) {
        vector<node> tmp;
        for (int i = 1; i <= n; i++)
            if (p[i] == 1)
                tmp.push_back({a[i]*2, a[i], i});
            else
                tmp.push_back({a[i], a[i], i});
        sort(tmp.begin(), tmp.end(), cmp);
        ll sum = 0;
        int mm = m;
        for (auto A : tmp) {
            int x = A.x, y = A.y, id = A.id;
            if (mm >= p[id]) {
                mm -= p[id];
                sum += y;
            }
        }
        memset(f, 128, sizeof(f));
        f[0] = 0;
        for (auto A : tmp)
            for (int j = m; j >= p[A.id]; --j)
                f[j] = max(f[j], f[j - p[A.id]] + a[A.id]);
        ll maxx = 0;
        for (int i = 0; i <= m; i++)
            maxx = max(maxx, f[i]);
        if (sum == maxx) {
            ans++;
            ans %= P;
        }
        return ;
    }
    p[x] = 1;
    dfs(x + 1);
    p[x] = 2;
    dfs(x + 1);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    scanf("%d%d", &c, &test);
    while (test--) {
        ans = 0;
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        if (c == 18) {
            printf("%lld\n", qp(n));
            continue;
        }
        if (c == 16) {
            printf("%lld\n", qp(n));
            continue;
        }
        if (c == 17) {
            sort(a + 1, a + n + 1);
            ans = qp(n);
            if (a[1] != a[2] && a[1] * 2 > a[2])
                ans = (ans - 1) % P;
            printf("%lld\n", ans);
        }
        if (1 <= c && c <= 5) {
            dfs(1);
            printf("%lld\n", ans);
        }
    }
    return 0;
}
