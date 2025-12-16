#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;

long long n, m, a[N][3], f = 1e8 + 1, mn = 1e18 + 1, id;

priority_queue<int> q;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i][0] >> a[i][1];
        if (mn > a[i][0] + a[i][1]) {
            mn = a[i][0] + a[i][1];
            id = i;
        } else if (mn == a[i][0] + a[i][1]) {
            if (a[id][1] < a[i][1]) {
                id = i;
            }
        }
        if (f != -1 && a[i][0] == a[i][1]) {
            f = min(f, a[i][0]);
        } else {
            f = -1;
        }
    }
    if (f != -1) {
        cout << m / f;
        return 0;
    }
    long long ans = m / mn * 2, cnt = ans, now = 1;
    m = m - m / mn * mn;
    for (int i = 1; i <= n; i++) {
        if (m >= a[i][0]) {
            q.push(-a[i][0]);
        }
    }
    while (m > 0 && !q.empty()) {
        if (m >= -q.top()) {
            m += q.top();
            ans++;
        } else if (cnt > 0 && -q.top() < a[id][now]) {
            m = m + a[id][now] + q.top();
            cnt--;
            now ^= 1;
        } else if (cnt > 1) {
            int k = -q.top();
            q.pop();
            int k1 = -q.top();
            if (k + k1 < a[id][now] + a[id][now^1]) {
                m = m + a[id][now] + a[id][now^1] - k - k1;
            } else {
                q.push(k);
            }
        }
        q.pop();
    }

    cout << ans;

    return 0;
}
