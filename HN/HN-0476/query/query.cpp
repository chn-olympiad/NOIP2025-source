#include <bits/stdc++.h>

using namespace std;

const long long N = 5e4 + 5, INF = 1e12;

struct S {
    long long tag = -INF, x = -INF; 
} tr[N * 4];

void build(long long x, long long l, long long r) {
    if (l == r) {
        tr[x] = {-INF, -INF};
        return;
    }
    long long mid = (l + r) / 2;
    build(2 * x, l, mid), build(2 * x + 1, mid + 1, r);
}

long long sum[N], n, a[N], L[N], q[N], top;

void pushdown(long long x) {
    if (tr[x].tag == -INF) {
        return;
    }
    tr[2 * x].tag = max(tr[2 * x].tag, tr[x].tag);
    tr[2 * x + 1].tag = max(tr[2 * x + 1].tag, tr[x].tag);
    tr[2 * x].x = max(tr[2 * x].x, tr[x].tag);
    tr[2 * x + 1].x = max(tr[2 * x + 1].x, tr[x].tag);
    tr[x].tag = -INF;
}

void update(long long x, long long l, long long r, long long sx, long long ex, long long o) {
    if (l == sx && r == ex) {
        tr[x].x = max(tr[x].x, o);
        tr[x].tag = max(tr[x].tag, o);
        return;
    }
    long long mid = (l + r) / 2;
    pushdown(x);
    if (sx <= mid) {
        update(2 * x, l, mid, sx, min(mid, ex), o);
    }
    if (mid + 1 <= ex) {
        update(2 * x + 1, mid + 1, r, max(sx, mid + 1), ex, o);
    }
}

long long query(long long x, long long l, long long r, long long o) {
    if (l == r) {
        return tr[x].x;
    }
    long long mid = (l + r) / 2;
    pushdown(x);
    if (o <= mid) {
        return query(2 * x, l, mid, o);
    }
    return query(2 * x + 1, mid + 1, r, o);
}

__int128 As;

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    As = 1;
    for (long long i = 1; i <= 64; i++) {
        As *= (__int128)2;
    }
    cin >> n;
    for (long long i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    for (long long i = 0; i <= n; i++) {
        L[i] = n + 1;
    }
    for (long long i = 0; i <= n; i++) {
        for (; top && sum[q[top]] > sum[i]; L[q[top]] = i, top--) {
        }
        q[++top] = i;
    }
    long long Q, xl, yr;
    for (cin >> Q; Q--;) {
        cin >> xl >> yr;
        build(1, 1, n);
        for (long long i = xl; i <= n; i++) {
            for (long long x = max(0ll, i - yr); i - x >= xl; x = L[x]) {
                update(1, 1, n, x + 1, i, sum[i] - sum[x]);
            }
        }
        __int128 ans = 0;
        for (long long i = 1; i <= n; i++) {
            __int128 x = (((__int128)i * (__int128)query(1, 1, n, i) % As) % As);
            ans ^= x;
        }
        unsigned long long sum = ans;
        cout << sum << "\n";
    }
    return 0; 
}