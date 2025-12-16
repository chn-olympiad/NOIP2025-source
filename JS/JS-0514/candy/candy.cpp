#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 1e5 + 5;
const LL INF = 1e18 + 1;
vector < LL > v;
LL s[N];
struct Node
{
    LL x, y;
}a[N];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    LL n, m;
    cin >> n >> m;
    LL minn = INF;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i].x >> a[i].y;
        minn = min(minn, a[i].x + a[i].y);
        v.push_back(a[i].x);
    }
    sort(v.begin(), v.end());
    for(int i = 0; i < v.size(); i++) s[i + 1] = s[i] + v[i];
    LL ans = 0;
    for(LL i = 1; minn * i <= m; i++)
    {
        LL x = m - minn * i;
        LL l = 0, r = n;
        while (l < r)
        {
            LL mid = (l + r + 1) >> 1;
            if(s[mid] <= x) l = mid;
            else r = mid - 1;
        }
        ans = max(ans, l + i * 2);
    }
    cout << ans << '\n';
    return 0;
}