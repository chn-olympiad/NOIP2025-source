#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 524;
int a[N];
int s[N];
int n, m, y;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    int sum = LONG_LONG_MAX;
    for(int i = 1; i <= n; i++) {
        cin >> a[i] >> y;
        sum = min(sum, a[i] + y);
    }
    int ans = (m / sum) * 2LL;
    sort(a + 1, a + 1 + n);
    for(int i = 1; i <= n; i++) {
        s[i] = s[i - 1] + a[i];
        if(m < s[i])
            break;
        ans = max(ans, (i + ((m - s[i]) / sum) * 2LL));
    }
    cout << ans << '\n';
    return 0;
}
//8:56  100pts 
//all example AC