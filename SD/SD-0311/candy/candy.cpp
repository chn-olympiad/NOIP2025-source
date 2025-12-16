#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define bug(x) cerr << "[Debug] " << __LINE__ << ":" << (#x) << "=" << (x) << '\n'
#define del cerr << '\n'
#define int ll
using namespace std;
int read() {
    int s = 0, w = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') w = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') s = s * 10 + ch - '0', ch = getchar();
    return s * w;
}
void write(int x) {
    if (x < 0) putchar('-'), x = -x;
    if (x > 9) write(x / 10);
    putchar(x % 10 + '0');
}
struct Candy {
    int x, y, s;
//    Candy() : x(0), y(0), s(0) {}
//    Candy(const int& _x, const int& _y) : x(_x), y(_y), s(_x + _y) {}
};
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int n = read(), m = read();
    vector<Candy> a(n + 1);
    for (int i = 1; i <= n; i++) {
        int x = read(), y = read();
        a[i] = {x, y, x + y};
    }
    sort(a.begin() + 1, a.begin() + n + 1, [](const Candy& p, const Candy& q) {
        return p.s < q.s;
    });
    int maxs = a[1].s;
    int cnt = (m / a[1].s) * 2;
    int res = m - maxs * cnt / 2;
    bool nw = 1;
//    bug(a[1].x), bug(a[1].y);
    if (res >= a[1].x) {
        res -= a[1].x;
        cnt++;
        nw ^= 1;
//        assert(nw == 0);
    }
    sort(a.begin() + 2, a.begin() + n + 1, [](const Candy& p, const Candy& q) {
        return p.x < q.x;
    });
    vector<int> pre(n + 1);
    for (int i = 2; i <= n; i++) {
        pre[i] = pre[i - 1] + a[i].x;
    }
//    for (int i = 2; i <= 15; i++) {
//        cerr << i << " " << a[i].x << " " << a[i].y << '\n';
//    }
//    bug(cnt), bug(nw), bug(res);
    int ans = cnt;
    for (int i = 2; i <= n; i++) {
//        int offset = 0;
//        if (nw & 1) {
//            offset += (i - 1) / 2 * maxs;
//            if ((i - 1) & 1) offset += a[1].y;
//        } else {
//            offset += (i - 1) / 2 * maxs;
//            if ((i - 1) & 1) offset += a[1].x;
//        }
//        if (res + offset >= pre[i]) {
            int cntdiff = 0;
            cntdiff += (pre[i] - res) / maxs * 2;
            int last = (pre[i] - res) % maxs;
            if (last != 0) {
                if (nw & 1) {
                    if (last <= a[1].y) cntdiff += 1;
                    else cntdiff += 2;
                } else {
                    if (last <= a[1].x) cntdiff += 1;
                    else cntdiff += 2;
                }
            }
            if (cntdiff > cnt) continue;
//            bug(last), bug(i - 1), bug(cntdiff);
            ans = max(ans, i - 1 + cnt - cntdiff);
//        }

    }
//    bug(tmpcnt);
//    bug(nw), bug(res);
    cout << ans << '\n';
    return 0;
}

/*
3 15
1 7
2 3
3 1
*/
