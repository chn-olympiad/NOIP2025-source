#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll, int> PLI;
const int Maxn = 1e5 + 7;
priority_queue<PLI, vector<PLI>, greater<PLI> > q;

struct Node {
    ll num;
    ll a[2];
}node[Maxn];

int main() {
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    ll m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        node[i].num = 0;
        cin >> node[i].a[0] >> node[i].a[1];
        q.push({node[i].a[0], i});
        ll val = node[i].a[0] + node[i].a[1];
        if (val & 1)
            q.push({(node[i].a[0] + node[i].a[1]) / 2, -1});
        else
            q.push({(node[i].a[0] + node[i].a[1]) / 2, -2});
    }
    ll ans = 0;
    while (m > 0) {
        ll val;
        ll id;
        tie(val, id) = q.top();
        q.pop();
        if (id > 0) {
            if (m >= val) ans++;
            else break;
            m -= val;
            node[id].num ^= 1;
            q.push({node[id].a[node[id].num], id});
        } else {
            if (id == -2) {
                if (m >= 2 * val) {
                    ans += 2;
                    m -= val * 2;
                    q.push({val, id});
                }
            } else if (id == -1) {
                if (m >= 2 * val + 1) {
                    ans += 2;
                    m = m - val * 2 - 1;
                    q.push({val, id});
                }
            }
        }
    }
    cout << ans;
    return 0;
}


