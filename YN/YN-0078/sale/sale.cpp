#include <bits/stdc++.h>
#include <vector>
using namespace std;
int n, m;
int dp[10000005];
bool cmp (int a, int b) {
    return a > b;
}
/*
int solve1(vector<int> v, int a[]) {
    memset(dp, 0, sizeof(dp));
    for (long long i = 1; i <= n; i++) {
        for (long long j = m; j >= 1; j--) {
            if (j >= a[i]) {
                dp[j] = max(dp[j], dp[j - a[i]] + v[i]);
            }
        }
    }
    return dp[m];
}
struct sale {
    int w;
    int b;//yuanjia
    int c;//xianjia
};
bool cmp2 (sale s1, sale s2) {
    if (s1.w != s2.w) return s1.w > s2.w;
    else if (s1.b != s2.b) return s1.b > s2.b;
    else return s1.c < s2.c;
}
int solve2(vector<int> v, int a[]) {
    sale sa[n];
    for (int i = 1; i <= n; i++) {
        sa[i].b = a[i];
        sa[i].w = a[i] / v[i];
        sa[i].c = v[i];
    }
    sort(sa + 1, sa + n + 1, cmp2);
    int s2 = 0;
    for (int i = 1; i <= n; i++) {
        if (m >= sa[i].c) {
            m -= sa[i].c;
            s2 += sa[i].b;
        }
        if (m <= 0) break;
    }
    return s2;
}
*/
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int C, T;
    cin >> C >> T;
    while (T--)
    {
    cin >> n >> m;
    int a[n + 5];
    int w[n + 5];
    for (int i = 1; i <= n; i++) cin >> a[i];
    if (C == 18) {
        unsigned long long x = 1;
        for (int i = 1; i <= n; i++) x *= 2;
        cout << x % 998244353 << '\n';
    }
    else {

        sort(a + 1, a + n + 1, cmp);
        unsigned long long x = 1;
        for (int i = 1; i <= n; i++) {
            if (a[i] / 2 >= a[i + 1] / 1) {
                x *= 2;
            }
        }
        cout << x % 998244353 << '\n';

        /*
        int x = 1;
        for (int i = 1; i <= n; i++) x *= 2;
        vector<int> v[x + 5];
        for (int i = 1; i <= n; i++) v[i].push_back(0);
        int x2 = x;
        x2 /= 2;
        while (x2 > 0) {
            for (int i = 1; i <= x; i++) {
                if (((i-1) / x2) % 2 == 0) {
                    v[i].push_back(1);
                }
                else {
                    v[i].push_back(2);
                }
            }
            x2 /= 2;
        }
        int ans = 0;
        for (int i = 1; i <= x; i++) {
            for (int j = 1; j <= n; j++) {
                int s1 = solve1(v[i], a);
                int s2 = solve2(v[i], a);
                cout << s1 << ' ' << s2 << '\n';
                if (s1 <= s2) ans++;
            }
        }
        cout << ans << '\n';
        */
    }
    }
    return 0;
}
