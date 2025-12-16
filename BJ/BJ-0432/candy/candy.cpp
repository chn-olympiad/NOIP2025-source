#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

inline ll read() {
    ll x = 0, w = 1; char c = getchar();
    while (!isdigit(c)) { if (c == '-') w = -w; c = getchar(); }
    while (isdigit(c)) { x = (x << 3) + (x << 1) + c - 48; c = getchar(); }
    return x * w;
}

inline void write(ll x) {
    if (x < 0) x = -x, putchar('-');
    if (x > 9) write(x / 10);
    putchar(x % 10 + 48);
}

int n;
ll m;
ll ans;
int x[100005];
int y[100005];

struct node {
    int w, type, id;
} a[200005];

bool cmp(node x, node y) {
    return x.w < y.w;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    n = read(), m = read();

    for (int i = 1; i <= n; i++) {
        x[i] = read(), y[i] = read();
        a[(i << 1) - 1].w = 2 * x[i];
        a[i << 1].w = x[i] + y[i];
        a[(i << 1) - 1].id = i;
        a[i << 1].id = i;
        a[(i << 1) - 1].type = 0;
        a[i << 1].type = 1;
    }

    sort(a + 1, a + n * 2 + 1, cmp);

    for (int i = 1; i <= n * 2; i++) {
        if (a[i].type) {
            ans += m / a[i].w * 2;
            m -= m / a[i].w * a[i].w;
            if (m >= y[a[i].id])
                ans++;
            break;
        } else {
            m -= a[i].w / 2;
            if (m < 0)
                break;
            ans++;
        }
    }

    write(ans);
    puts("");

    return 0;
}
//我喜欢李洽昕
//我要扑到李洽昕姐姐的怀里
