#include <bits/stdc++.h>
#define int long long
#define gc getchar
#define gcu getchar_unlocked
using namespace std;

int rd()
{
    int f = 1, x = 0; char c = gc();
    for(;!isdigit(c); c = gc()) if(c == '-') f = -1;
    for(;isdigit(c); c = gc()) x = x * 10 + (c ^ 48);
    return f * x;
}

int n, m, x[100005], y, ans, v = 1e18, cnt;

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = rd(), m = rd();
    for(int i = 1; i <= n; i++) x[i] = rd(), y = rd(), v = min(v, x[i] + y);
    sort(x + 1, x + n + 1);
    while(cnt + 1 <= n && m >= x[cnt + 1] && (m < v || 2 * x[cnt + 1] <= v)) ans += 1, m -= x[cnt + 1], cnt++;
    // cout << x[cnt] << m << v << "\n";
    ans += (m / v) * 2, m = m % v;
    // cout << ans << "\n";
    while(cnt >= 1 && m + x[cnt] >= v) ans++, m = m + x[cnt] - v, cnt--;
    cout << ans;
    return 0;
}