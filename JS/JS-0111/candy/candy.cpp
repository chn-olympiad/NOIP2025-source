#include <bits/stdc++.h>
using namespace std;

#define ll long long

struct candy{
    ll idx, cost1, cost2, cost;
};
bool cmp(candy a, candy b) {
    return a.cost1 < b.cost1;
}

const int N = 1e5;
ll n, m, ans;
candy c[N+5], mincandy={0, 0, 0, INT_MAX};

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i=1; i<=n; i++) {
        cin >> c[i].cost1 >> c[i].cost2;
        c[i].idx = i, c[i].cost = c[i].cost1 + c[i].cost2;
        if (c[i].cost < mincandy.cost) mincandy = c[i];
    }
    sort(c+1, c+n+1, cmp);
    ans = m / mincandy.cost * 2; m %= mincandy.cost;
    pair<ll, ll> mingroup = {ans, 1};
    for (int i=1; i<=n; i++) {
        ll last_cost = mingroup.second ? mincandy.cost2 : mincandy.cost1;
        if (c[i].cost1 <= m) {
            m -= c[i].cost1, ans++;
            if (c[i].idx == mincandy.idx && mingroup.second) mingroup = {mingroup.first+1, 0};
        }
        else if (c[i].cost1 < last_cost) {
            if (!mingroup.first && !mingroup.second) break;
            m += last_cost - c[i].cost1;
            mingroup = {mingroup.first - (!mingroup.second), !mingroup.second};
        }
        else if (i < n && c[i].cost1 + c[i+1].cost1 < mincandy.cost) {
            if (!mingroup.first) break;
            m += mincandy.cost - c[i].cost1 - c[i+1].cost1;
            mingroup.first--;
            i++;
        }
        else break;
    }
    cout << ans;
    return 0;
}
