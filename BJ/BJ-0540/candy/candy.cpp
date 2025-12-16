#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int n, m;
struct C {
    int x, y, avgc;
}c[100010];
bool cmp(C x, C y) {
    if(x.avgc != y.avgc) return x.avgc < y.avgc;
    else if(x.x != y.x) return x.x < y.x;
    else return x.y < y.y;
}
bool us[100010];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    m *= 2;
    for(int i = 1; i <= n; i++) {
        cin >> c[i].x >> c[i].y;
        c[i].avgc = c[i].x + c[i].y;
        c[i].x *= 2;
        c[i].y *= 2;
    }
    sort(c + 1, c + n + 1, cmp);
    //cerr << c[1].x << ' ' << c[1].y << ' ' << c[1].avgc << '\n';
    int cnt = 0;
    for(int i = 2; i <= n; i++) {
        if(c[1].avgc >= c[i].x && m >= c[i].x) {
            m -= c[i].x, cnt++;
            //cerr << c[i].x << '\n';
            us[i] = 1;
        }
    }
    //cerr << cnt << ' ' << m << '\n';
    cnt += (m / (2 * c[1].avgc)) * 2;
    m -= (m / (2 * c[1].avgc)) * (2 * c[1].avgc);
    //cerr << cnt << ' ' << m << '\n';
    for(int i = 1; i <= n; i++) {
        if(us[i]) {
            //cerr << c[i].x + m << '\n';
            if(c[i].x + m >= 2 * c[1].avgc) {
                cnt++;
                m = c[i].x + m - 2 * c[1].avgc;
                break;
            }
        }
    }
    if(m >= c[1].x) cnt++;
    cout << cnt;
    return 0;
}