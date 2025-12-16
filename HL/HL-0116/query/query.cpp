#include <bits/stdc++.h>
using namespace std;
const int N = 50010;
unsigned long long a[N], q, l, r;
int main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i ++ )
    {
        cin >> a[i];
    }
    cin >> q;
    while (q -- )
    {
        cin >> l >> r;
        int res = 0;
        for (int i = 1; i <= n; i ++ )
        {
            res ^= (a[l] % (1 << 64));
        }
        cout << res << '\n';
    }
    return 0;
}
