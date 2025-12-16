#include <bits/stdc++.h>

using namespace std;

int n;
long long m;

struct Node {
    int x, y;
} c[100010];

bool cmp (const Node &x, const Node &y) {
    return x.x < y.x;
}

int main (){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%d%d", &c[i].x, &c[i].y);
    int mi = 2000000010, minid = -1;
    int w = -1;
    int mincx = 2000000010;
    for (int i = 1; i <= n; i++) {
        if (mi > c[i].x + c[i].y) {
            mi = c[i].x + c[i].y;
            w = c[i].x;
            mincx = c[i].x;
            minid = i;
        } else if (mi == c[i].x + c[i].y) {
            mincx = min(mincx, c[i].x);
        }
    }
    sort(c + 1, c + n + 1, cmp);
    long long ans = m / mi * 2;
    long long div = m % mi;
    if (div >= mincx) ans++;
    long long presum = 0;
    for (int i = 1; i <= n; i++) {
        if (c[i].x <= w) {
            presum += c[i].x;
            long long sum = i + (m - presum) / mi * 2;
            div = (m - presum) % mi;
            if (div >= mincx) sum++;
            ans = max(ans, sum);
        }
    }
    printf("%lld\n", ans);
    return 0;
}
