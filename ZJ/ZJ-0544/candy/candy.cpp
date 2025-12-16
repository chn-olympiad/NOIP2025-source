#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5+5;

int n, m, fl, ans;
struct node{
    int x, y, sum, id;
}a[N];
bool cmp1(node aa, node bb)
{
    return aa.sum < bb.sum;
}

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) 
    {
        cin >> a[i].x >> a[i].y;
        a[i].sum = a[i].x + a[i].y; 
        a[i].id = i;
        a[n + i].sum = a[i].x * 2;
        a[n + i].id = n + i; 
    }
    m = m * 2;
    sort(a + 1, a + n + 1, cmp1);
    int minid = a[1].id;
    sort(a + 1, a + n + n + 1, cmp1);
    for (int i = 1; i <= 2 * n; i++)
    {
        if (a[i].sum > m) break;
        if (a[i].id > n) 
        {
            if (a[i].id == minid + n) fl = 1;
            //cout << a[i].sum << "\n";
            ans++;
            m -= a[i].sum;
        }
        else
        {
            //cout << a[i].sum << "\n";
            int k = m / (a[i].sum * 2);
            ans += k * 2;
            m -= k * (a[i].sum * 2);
            if (fl) 
            {
                if (a[i].y <= m) ans++;
            }
            else
            {
                if (a[i].x <= m) ans++;
            }
            break;
        }
    }
    cout << ans << "\n";
    return 0;
}