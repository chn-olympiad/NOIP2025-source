/*

9:08 Done.

服了，这种题居然都要写 40 分钟。

38 min，写完代码，过了最大的两个大样例。

*/

#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 100005;
int n, m;
int a[N], b[N];
int mi = 1e16;
int ans_two = 0;
int h = 1;
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) {
        cin >> a[i] >> b[i];
        mi = min(mi, a[i] + b[i]);
    }
    sort(a + 1, a + 1 + n);
    ans_two = (m / mi) * 2;
    int ans_a = 0;
    m %= mi;
    int ans = 0;
    for(int i = 1; i <= n; i ++) {
        int res = 0;
        int sum = 0;
        int lst = i - 1;
        for(int h = i; h <= n; h ++) {
            if(sum + a[h] <= m) {
                sum += a[h];
                res ++;
                lst = h;
            } else {
                m -= sum;
                ans_a += res;
                break;
            }
        }
        i = lst;
        ans = max(ans, ans_two + ans_a);
        if(ans_two == 0) break;
        ans_two -= 2;
        m += mi;
    }
    cout << ans << "\n";
    return 0;
}