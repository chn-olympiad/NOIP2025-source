#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = l, i##KON = r; i <= i##KON; ++i)
#define per(i, l, r) for(int i = l, i##KON = r; i >= i##KON; --i)
using ll = long long;
using namespace std;
constexpr int N{200005};
ll n, m, x[N], y[N], s[N], mn = LLONG_MAX, ans, cur;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    rep(i, 1, n)
    {
        cin >> x[i] >> y[i];
        mn = min(mn, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    rep(i, 1, n)
        s[i] = s[i - 1] + x[i];
    per(i, n, 0)
    {
        if(m >= s[i])
        {
            cur += (m - s[i]) / mn * 2;
            m = (m - s[i]) % mn + s[i];
            ans = max(ans, cur + i);
        }
    }
    cout << ans << '\n';
    return 0;
}