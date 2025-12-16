#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 1e5 + 5;
const int REC_INF = LONG_LONG_MIN;
const int INF = LONG_LONG_MAX;

struct Candy
{
    int x, y, id;
} a[MAXN];

inline bool Compare(Candy x, Candy y)
{
    return x.x < y.x;
}

int n, m;
int pre[MAXN];
int res = REC_INF, minid = -1, mint = INF;
bool flag = false;

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].x >> a[i].y;
        if (a[i].x + a[i].y < mint)
        {
            mint = a[i].x + a[i].y;
            minid = i;
        }
    }
    sort(a + 1, a + n + 1, Compare);
    //cout << "mint = " << mint << '\n';
    res = max(res, m / mint * 2);
    for (int i = 1; i <= n; i++)
    {
        pre[i] = pre[i - 1] + a[i].x;
        //cout << "pre_" << i << " = " << pre[i] << '\n';
        if (a[i].id == minid) flag = true;
        int cur;
        int lef = m - pre[i];
        if (lef < 0)
        {
            continue;
        }
        cur = lef / mint * 2 + i;
        res = max(res, cur);
        //cout << "i = " << i << ", res = " << res << '\n';
        //cout << "lef = " << lef << '\n';
    }
    cout << res;

    return 0;
}
