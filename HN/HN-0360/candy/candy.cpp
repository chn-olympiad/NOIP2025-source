#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int n, choose[N], can[N], Spre[N], tot, m, ans;
struct Node {
    int x, y, id;
} P[N], st[N], sum[N];
bool cmpSt(Node A, Node B) {
    return (A.x < B.x);
}
bool cmpSum(Node A, Node B) {
    return (A.x + A.y < B.x + B.y);
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    for (int i = 1; i <= n; i ++) {
        cin >> P[i].x >> P[i].y;
        P[i].id = i;
        st[i] = P[i], sum[i] = P[i];
    }
    sort(st + 1, st + n + 1, cmpSt), sort(sum + 1, sum + n + 1, cmpSum);
    int Sum = sum[1].x + sum[1].y, point = 0;
    while (++ point) if (st[point].id == sum[1].id) break;
    for (int i = 1; i <= n; i ++) {
        if (i != point) choose[++ tot] = st[i].x;
        Spre[i] = st[i].x + Spre[i - 1];
    }
    for (int i = 0, pre = 0; i <= tot; i ++) {
        pre += choose[i];
        if (!(i & 1)) {
            int p = i;
            int cost = 0, hav = m;
            cost += i, hav -= pre;
            if (p >= point) p ++;
            int res = hav / Sum;
            cost += res * 2, hav -= res * Sum;
            int p22 = 0, p11 = 0;
            if (p < point) {
                p11 = lower_bound(Spre + p + 1, Spre + n + 1, Spre[p] + hav) - Spre - 1;
            }
            if (p >= point) {
                p22 = lower_bound(Spre + p + 1, Spre + n + 1, Spre[p] + hav - sum[1].y) - Spre - 1;
            }
            cost += max(max(p11 - p, (hav >= sum[1].y) * (p22 - p + 1ll)), 0ll);
            if (cost > ans) {
                ans = cost;
            }
        } 
    }
    cout << ans;
    return 0;
}

/*
这么唐的题写了4.5h？

我要上迷惑行为大赏，没活整咋办（

算了芒果教万岁！！！

Luogu:OIerElaina
*/