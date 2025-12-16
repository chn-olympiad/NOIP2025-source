#include <iostream>
#include <queue>
#include <algorithm>
#define int long long

using namespace std;

const int MaxN = 1e5 + 10;

struct S {
    int w[2];

    bool operator<(const S &j) const {
        return w[0] + w[1] < j.w[0] + j.w[1];
    }
} a[MaxN];

struct T {
    int w, id, p;

    bool operator<(const T &j) const {
        return w > j.w;
    }
};

int n, m;

int Work1(int m) {
    priority_queue<T> q;
    int sum, ans = 0;
    sum = a[1].w[0] + a[1].w[1];
    for (int i = 2; i <= n; i++) {
        q.push({a[i].w[0], i, 0});
    } 
    ans += m / sum * 2, m %= sum;
    int i;
    for (i = 1; !q.empty();) {
        T u = q.top();
        if (m >= u.w) {
            m -= u.w, q.pop(), q.push({a[u.id].w[u.p ^ 1], u.id, u.p ^ 1}), ans++;
        } else if (i <= 1 && m + a[1].w[i] - u.w >= 0) {
            m += a[1].w[i], m -= u.w, i ^= 1, q.pop(), q.push({a[u.id].w[u.p ^ 1], u.id, u.p ^ 1});
        } else break;
    }
    return ans + (i == 1 ? (m >= a[1].w[0]) : 0);
}

int Work3(int m) {
    priority_queue<T> q;
    int sum, ans = 0;
    sum = a[1].w[0] + a[1].w[1];
    for (int i = 1; i <= n; i++) {
        q.push({a[i].w[0], i, 0});
    } 
    int num = n / sum;
    ans += m / sum * 2, m %= sum;
    for (int i = 1; !q.empty();) {
        T u = q.top();
        if (m >= u.w) {
            m -= u.w, q.pop(), q.push({a[u.id].w[u.p ^ 1], u.id, u.p ^ 1}), ans++;
        } else if (num) {
            q.pop();
            if (m + sum - u.w - q.top().w >= 0) {
                T tmp = q.top();
                num--, m += sum, m -= u.w + q.top().w, q.pop(), q.push({a[tmp.id].w[tmp.p ^ 1], tmp.id, tmp.p ^ 1}), q.push({a[u.id].w[u.p ^ 1], u.id, u.p ^ 1});
            }
        } else {
            break;
        }
    }
    return ans;
}

int Work2(int m) {
    priority_queue<T> q;
    int sum, ans = 0;
    sum = a[1].w[0] + a[1].w[1];
    for (int i = 1; i <= n; i++) {
        q.push({a[i].w[0], i, 0});
    } 
    ans += m / sum * 2, m %= sum;
    while (!q.empty()) {
        T u = q.top();
        if (m >= u.w) {
            m -= u.w, q.pop(), ans++;
        } else {
            break;
        }
    }
    return ans;
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].w[0] >> a[i].w[1];
    }
    sort(a + 1, a + n + 1);
    cout << max({Work1(m), Work2(m), Work3(m)}) << '\n';
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/