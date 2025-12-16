#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5+5;
struct Node {
    ll x[2], id, tg = 0;
} a[N], b[N];
bool cmp1(Node p, Node q) {
    if (p.x[0] == q.x[0])
        return p.x[1] < q.x[1];
    return p.x[0] < q.x[0];
}
bool cmp2(Node p, Node q) {
    return p.x[0]+p.x[1] < q.x[0] + q.x[1];
}
pair<ll, ll> lst[N];

int main() {
    // bug:candy6
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    ll n, m, cnt = 0, msum = 1e18;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x[0] >> a[i].x[1];
        msum = min(msum, a[i].x[0] + a[i].x[1]);
        a[i].id = i;
        b[i] = a[i];
    }
    sort(b+1, b+1+n, cmp1);
    for (int i = 1; i <= n; i++)
        if (b[i].x[0]*2 <= msum && m >= b[i].x[0])
            cnt++, a[b[i].id].tg = 1, m -= b[i].x[0];
    sort(a+1, a+1+n, cmp2);
    cnt += m/(a[1].x[0]+a[1].x[1])*2, m %= a[1].x[0]+a[1].x[1];
    // ll org = a[1].x[a[1].tg^1];
    // for (int i = 1; i <= n; i++)
    //     lst[i] = {a[i].x[a[i].tg], i};
    // sort(lst+1, lst+1+n);
    // if (lst[1].first < org && lst[1].second != 1)
    //     m += org-lst[1].first, a[lst[1].second].tg ^= 1, a[1].tg ^= 1;
    for (int i = 1; i <= n; i++)
        lst[i] = {a[i].x[a[i].tg], i};
    sort(lst+1, lst+1+n);
    for (int i = 1; i <= n; i++) {
        if (m < lst[i].first)
            break;
        cnt++, m -= lst[i].first;
    }
    cout << cnt << endl;
    return 0;
}