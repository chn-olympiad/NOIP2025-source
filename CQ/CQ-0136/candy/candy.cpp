#include <bits/stdc++.h>
#define int long long

void Freopen() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
}

using namespace std;
const int N = 1e5 + 10;

int n, m;

struct node {
    int x, y;
} p[N];

signed main() {
    Freopen();

    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;

    int mi = INT_MAX;

    for ( int i = 1; i <= n; i ++)
       cin >> p[i].x >> p[i].y, mi = min(mi, p[i].x + p[i].y); 

    sort(p + 1, p + n + 1, [&]( node a, node b) {
        return a.x < b.x;
    });

    int sum = 0, ans = 0;
    for ( int i = 0; i <= n; i ++) {
        sum += p[i].x;
        if (sum > m) break ;

        int res = m - sum;
        ans = max(ans, i + 2 * (res / mi));
    }

    cout << ans << '\n';

    return 0;
}

/*
g++ candy.cpp -o candy
.\candy

每次买能买的最小一定没有问题。对吧。
所以这是一个模拟的过程。
不一定。
先考虑性质吧，A性质是送分的，B性质不知道。
那我觉得可能会对着一个和最小的买，然后在考虑其他买一个。
行啊，大洋里过了，懒得拍了，挂就挂。
*/
