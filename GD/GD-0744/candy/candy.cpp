#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ll n, m, cnt = 0, min_two = 1e18;
    cin >> n >> m;
    vector<pair<ll, ll>> vec(n + 1);
    vector<bool> sign(n + 1, false);
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    for (ll i = 1; i <= n; i++) {
        cin >> vec[i].first >> vec[i].second;
        min_two = min(min_two, vec[i].first + vec[i].second);
    }
    for (ll i = 1; i <= n; i++) {
        if (vec[i].first * 2 <= min_two) {
            m -= vec[i].first;
            cnt++;
            sign[i] = true;
            // cout << vec[i].first << endl;
        }
    }
    // cout << endl;
    cnt += m / min_two * 2;
    m %= min_two;
    for (ll i = 1; i <= n; i++) {
        if (sign[i] && vec[i].second <= m) {
            // cnt++;
            // m -= vec[i].second;
            // cout << vec[i].second << endl;
            pq.push(vec[i].second);
        }
        if (!sign[i] && vec[i].first <= m) {
            // cnt++;
            // m -= vec[i].first;
            // cout << vec[i].first << endl;
            pq.push(vec[i].first);
        }
    }
    while (!pq.empty() && m - pq.top() > 0) {
        m -= pq.top();
        pq.pop();
        cnt++;
    }
    cout << cnt << endl;
    return 0;
}