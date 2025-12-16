#include <bits/stdc++.h>
using namespace std;
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i ++ )
#define DF(i, a, b) for (int i = (a); i >= (b); i -- )
inline void chkmin(int& a, int b) { if (a > b) a = b; }
inline void chkmax(int& a, int b) { if (a < b) a = b; }
typedef pair<int, int> PII;

const int N = 1000010, INF = 1e18;

int n, m;
PII a[N];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    F(i, 1, n) cin >> a[i].first >> a[i].second;
    sort(a + 1, a + n + 1);
    int mn = INF, res = 0;
    F(i, 1, n)
        if (a[i].first + a[i].second < mn)
            mn = a[i].first + a[i].second;
    int cur = 0;
    F(i, 0, n) {
        cur += a[i].first;
        res = max(res, i + (m - cur) / mn * 2);
    }
    cout << res << "\n";
    return 0;
}
