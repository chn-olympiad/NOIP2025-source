// code by 樓影沫瞬_Hz17 aka lyms_Hz17
#include<bits/stdc++.h>

using namespace std;

#define int long long

constexpr int N = 100000 + 10;

int n, m, ans;

struct Cd {
    int x, y;
} c[N];

int dp[2][20110];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    
    cin >> n >> m;
    
    int mi = INT_MAX, m2 = INT_MAX;

    for(int i = 1; i <= n; i ++) {
        cin >> c[i].x >> c[i].y;
        if(mi > c[i].x + c[i].y) {
            mi = c[i].x + c[i].y;
            m2 = c[i].x;
        }
        if(mi == c[i].x + c[i].y) {
            m2 = min(c[i].x, m2);
        }
    }

    if(m <= 10000) {
        int now = 1, las = 0;
        dp[now][0] = 1;
        for(int i = 1; i <= n; i ++) {
            swap(now, las);
            for(int j = 1; j <= m; j ++) dp[now][j] = dp[las][j];
            for(int j = c[i].x; j <= m; j ++) {
                dp[now][j] = max(dp[las][j], dp[las][j - c[i].x] + 1);
            }
            for(int j = c[i].x * 2 + c[i].y; j <= m; j ++) {
                dp[now][j] = max(dp[las][j], dp[las][j - (c[i].x * 2 + c[i].y)] + 3);
            }
        }
        for(int i = 0; i <= m; i ++) {
            ans = max(ans, dp[now][i] + ((m - i) / mi) * 2);
        }
        cout << ans << '\n';
        exit(0);
    }

    int l = m / mi;
    ans += l * 2;
    m -= l * mi;

    sort(c + 1, c + 1 + n, [](Cd a, Cd b){
        return a.x < b.x;
    });
    
    for(int i = 1; i < n; i += 2) {
        int x1 = c[i].x, x2 = c[i + 1].x;
        int al = x1 + x2;
        if(al < mi and m >= al) {
            ans += 2;
            m -= al;
            swap(c[i].x, c[i].y);
            swap(c[i + 1].x, c[i + 1].y);
        }
        else if(l and al < mi) {
            m += mi;
            m -= al;
            swap(c[i].x, c[i].y);
            swap(c[i + 1].x, c[i + 1].y);
        }
    }

    for(int i = 1; i <= n; i ++) {
        if(m >= c[i].x) ans ++, m -= c[i].x, swap(c[i].x, c[i].y);
    }

    sort(c + 1, c + 1 + n, [](Cd a, Cd b) {
        return a.x * 2 + a.y < b.x * 2 + b.y;
    });

    for(int i = 1; i <= n; i ++) {
        if(l and mi + m >= c[i].x * 2 + c[i].y) {
            ans ++;
            l --;
            swap(c[i].x, c[i].y);
            m += mi, m -= c[i].x * 2 + c[i].y;
        }
    }

    sort(c + 1, c + 1 + n, [](Cd a, Cd b) {
        return a.x * 2 + a.y < b.x * 2 + b.y;
    });

    for(int i = 1; i < n; i += 2) {
        int x1 = c[i].x * 2 + c[i].y;
        int x2 = c[i + 1].x * 2 + c[i + 1].y;
        int al = x1 + x2;
        if(l - 3 > 0 and mi * 3 > al) {
            l -= 3;
            swap(c[i].x, c[i].y);
            swap(c[i + 1].x, c[i + 1].y);
            m += mi * 3, m -= al;
        }
    }

    cout << ans << '\n';
}
// 高中才开始学，我应该是早做好准备了吧。
// ……
// 并没有哦
// 时间从一开始就不多
// 本就只打算在某些方面达到“那些人”的水平
// 从一开始就是赌
// 赌 ccf 考什么
// 我从一开始就没打算面面俱到
// 所以我现在
// ……
// 是自找的
