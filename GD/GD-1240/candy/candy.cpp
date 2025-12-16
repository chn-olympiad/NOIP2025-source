#include <bits/stdc++.h>
#define int ll
#define fi first
#define endl '\n'
#define se second
#define il inline
#define pb push_back
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 1e5 + 10;
int n, m, mi = INF, ans, cnt, lst;
pii a[N], b[N];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].fi >> a[i].se, mi = min(mi, a[i].fi + a[i].se);
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        if (a[i].fi * 2 <= mi)
        {
            if (m % mi < a[i].fi)
                cnt = 0, lst = i;
            ans++, m -= a[i].fi, cnt++;
            swap(a[i].fi, a[i].se);
        }
    memcpy(b, a, sizeof a);
    int m2 = m + b[lst].se;
    swap(b[lst].fi, b[lst].se);
    int ans2 = ans - 1;
    ans2 += m2 / mi * 2, m2 %= mi;
    sort(b + 1, b + n + 1);
    for (int i = 1; i <= n; i++)
        if (b[i].fi <= m2)
            ans2++, m2 -= a[i].fi;
    ans += m / mi * 2, m %= mi;
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        if (a[i].fi <= m)
            ans++, m -= a[i].fi;
    cout << max(ans, ans2) << endl;
    return 0;
}