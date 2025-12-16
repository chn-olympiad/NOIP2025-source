#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 100010;

struct Node { LL x; int tp; } e[N << 1];
bool operator < (Node x, Node y) {
    return x.x < y.x;
}

int n, m, cnt;
LL a[N], b[N], c[N], d[N], ans = 0;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) {
        scanf("%lld%lld", &a[i], &b[i]);
        c[i] = a[i]; d[i] = a[i] + b[i];
    }
    sort(c + 1, c + n + 1);
    sort(d + 1, d + n + 1);
    for (int i = 1; i <= n; i++)
        e[++cnt] = {d[i], 1};
    for (int i = 1; i <= n; i += 2) {
        if (i != n) {
            e[++cnt] = {c[i] + c[i + 1], 0};
        }
    }
    sort(e + 1, e + cnt + 1);
    // for (int i = 1; i <= cnt; i++)
    //     cout << "i = " << i << " e = " << e[i].x << endl;
    LL sum = 0, res = 0;
    for (int i = 1; i <= cnt; i++) {
        if (e[i].tp == 0) {
            if (sum + e[i].x <= m) sum += e[i].x, res += 2;
            else break;
        } else {
            res += 2 * ((m - sum) / e[i].x);
            break;
        }
    }
    ans = max(ans, res);
    cnt = 0;
    for (int i = 1; i <= n; i++)
        e[++cnt] = {d[i], 1};
    for (int i = 2; i <= n; i += 2)
        if (i != n) e[++cnt] = {c[i] + c[i + 1], 0};
    sort(e + 1, e + cnt + 1);
    sum = c[1]; res = 1;
    for (int i = 1; i <= cnt; i++) {
        if (e[i].tp == 0) {
            if (sum + e[i].x <= m) sum += e[i].x, res += 2;
            else break;
        } else {
            res += 2 * ((m - sum) / e[i].x);
            break;
        }
    }
    ans = max(ans, res);
    printf("%lld\n", ans);
    return 0;
}