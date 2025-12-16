#include <bits/stdc++.h>

using namespace std;

const long long N = 1e5 + 5;

struct S {
    long long x, y;
} a[N];

long long n, m, b[N];

struct A {
    long long x, o, sum;
    friend bool operator < (const A &X, const A &Y) {
        return X.sum > Y.sum;
    }
};

bool check(long long x) {
    __int128 ans = 0;
    if (n == 1) {
        long long cnt = x / 2;
        ans += (__int128)cnt * (__int128)b[1];
        if (x % 2) {
            ans += a[1].x;
        }
        return (ans <= (__int128)m);
    }
    if (x > n) {
        long long cnt = x - n;
        if (cnt % 2 == 1) {
            cnt--;
        }
        x -= cnt;
        cnt /= 2;
        ans += ((__int128)b[1] * (__int128)cnt);
    }
    if (ans > (__int128)m) {
        return 0;
    }
    priority_queue<A> pq;
    for (long long i = 1; i <= n; i++) {
        pq.push({i, 0, a[i].x});
    }
    for (; x && ans <= (__int128)m; x--) {
        A dddd = pq.top();
        pq.pop();
        A cccc = pq.top();
        pq.push(dddd);
        if (x >= 2 && (dddd.sum + cccc.sum) >= b[1]) {
            ans += b[1];
            x--;
            continue;
        }
        A cur = pq.top();
        pq.pop();
        ans += cur.sum;
        long long tmp = cur.x;
        if (cur.o) {
            pq.push({tmp, 0, a[tmp].x});
        } else {
            pq.push({tmp, 1, a[tmp].y});
        }
    }
    return (ans <= m);
}

long long D() {
    long long l = 0, r = 1e18;
    while (l <= r) {
        long long mid = (l + r) / 2;
        if (check(mid)) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return r;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (long long i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        b[i] = a[i].x + a[i].y;
    }
    sort (b + 1, b + 1 + n);
    cout << D();
    return 0;
}