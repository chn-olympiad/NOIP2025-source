# include <bits/stdc++.h>
using namespace std;
const int N = 1e5;
long long n, m;

struct node{
    long long x, y, w;
}c[N + 10];

bool cmp1(node a, node b) {
    if (a.w == b.w) return a.x < b.x;
    return a.w < b.w;
}

bool cmp2(node a, node b) {
    return a.x < b.x;
}

//6
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i ++) {
        scanf("%lld%lld", &c[i].x, &c[i].y);
        c[i].w = c[i].x + c[i].y;
    }
    sort(c + 1, c + 1 + n, cmp1);
    long long x1 = c[1].x, y1 = c[1].y, w1 = c[1].w;
    long long ans = 2 * (m / w1), rst = m % w1;
    long long cnt = ans;
    if (rst >= x1) {
        rst -= x1, cnt ++, ans ++;
    }
    //cout << y1 << endl;
    sort(c + 2, c + 1 + n, cmp2);
    c[n + 1].x = 0x3f3f3f3f;
    /*for (int i = 1; i <= n; i ++) {
        cout << c[i].x << ' ' << c[i].y << ' ' << c[i].w << endl;
    }*/
    for (int i = 2; i <= n; i ++) {
        if (rst >= c[i].x) {
            ans ++;
            rst -= c[i].x;
        } else if (cnt > 0 && !(cnt & 1) && rst + y1 >= c[i].x) {
            cnt --;
            rst += y1 - c[i].x;
        } else if (cnt > 0 && cnt & 1 && rst + x1 >= c[i].x) {
            cnt --;
            rst += x1 - c[i].x;
        } else if (cnt > 1 && rst + w1 >= c[i].x + c[i + 1].x) {
            cnt -= 2;
            rst += w1 - c[i].x - c[i + 1].x;
        }
    }
    printf("%lld\n", ans);
    return 0;
}
