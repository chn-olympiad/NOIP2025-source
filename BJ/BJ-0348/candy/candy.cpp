// By Pr_159
// 159 & Sugar_Pigeon NOIP2025 RP++
#include <bits/stdc++.h>
using namespace std;
namespace GoChaseYourDream {
typedef long long LL;
typedef unsigned long long ULL;

const int INF = 0x3f3f3f3f;
const int MAXN = 1e5 + 5;

int n;
LL x[MAXN], y[MAXN];
//bool f[MAXN];
LL m, s[MAXN];
/*
struct Candy {
    LL x, y, s;
    bool operator< (Candy &X) { return s < X.s; }
} c[MAXN];
*/
/*
struct Candy {
    int x, y;
    bool f;
} c[MAXN];
bool operator< (Candy B, Candy C) { return B.x < C.x; }
*/
int main() {
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        cin >> x[i] >> y[i]; s[i] = x[i] + y[i];
        //c[i] = {x[i], y[i], s[i]};
        //if(x[i] != y[i]) flag = 0;
        //cin >> c[i].x >> c[i].y; //c[i].f = 0;
        //q.push(c[i]);
    }
    sort(s + 1, s + n + 1);
    sort(x + 1, x + n + 1);
    LL ans = 0, sum = 0;
    for(int i = 0; i <= n; ++i) {
        sum += x[i];
        ans = max(ans, i + (m - sum) / s[1] * 2);
    }
    cout << ans << '\n';
    /*
    if(flag) {
        sort(x + 1, x + n + 1);
        cout << m / x[1] << '\n';
        return 0;
    }
    */
    /*
    sort(c + 1, c + n + 1);
    sort(s + 1, s + n + 1);
    sort(x + 1, x + n + 1);
    LL ans = 0; int p;
    for(int i = 1; i <= n; i += 2) {
        if(x[i] + x[i + 1] < s[1] && x[i] != n && m >= (x[i] + x[i + 1])) {

            ans += 2, m -= x[i] + x[i + 1];
            //cout << ans << ' ' << m << '\n';
        } else {
            p = i;
            if(x[i] < c[1].x && m >= x[i]) {
                ++ans, ++p, m -= x[i];
            }
            break;
        }
    }
    ans += m / s[1] * 2, m %= s[1];
    //cout << s[1] << ' ' << ans << ' ' << m <<'\n';
    for(int i = p; i <= n; ++i) {
        if(m < x[i]) break;
        //cout << x[i] << '\n';
        ++ans, m -= x[i];
    }
    cout << ans << '\n';
    */
    /*
    sort(s + 1, s + n + 1);
    LL ans = m / s[1] * 2; m %= s[1];
    cout << s[1] << ' ' << ans << ' ' << m <<'\n';
    sort(x + 1, x + n + 1);
    for(int i = 1; i <= n; ++i) {
        if(m < x[i]) break;
        cout << x[i] << '\n';
        ++ans, m -= x[i];
    }
    cout << ans << '\n';
    */
    /*
    LL ans = 0;
    while(m) {
        Candy u = q.top();
        q.pop();
        int cur;
        if(u.f) cur = u.y;
        else cur = u.x;
        cout << u.x << ' ' << u.y << ' ' << u.f << ' ' << cur << '\n';
        if(m < cur) break;
        ++ans;
        m -= cur;
        if(u.f) q.push({u.x, u.y, 0});
        else q.push({u.y, u.x, 1});
    }
    cout << ans << '\n';
    */
    return 0;
}
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    GoChaseYourDream::main();
    return 0;
}
/*
4 9
3 3
1 9
1 9
2 9
*/
