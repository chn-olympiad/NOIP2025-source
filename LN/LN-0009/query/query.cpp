#include <iostream>

using namespace std;

using ull = unsigned long long;

const int MAX_N = 100001;

int n, q, l, r, a[MAX_N], pre[MAX_N];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    cin >> q;
    while (q --> 0)
    {
        cin >> l >> r;
        ull ans = 0;
        for (int i = 1; i <= n; i++)
        {
            int mx = -0x7f7f7f7f;
            for (int len = l; len <= r; len++)
            {
                for (int j = max(1, i - len + 1); j <= min(n, i + len - 1); j++)
                {
                    mx = max(mx, pre[j + len - 1] - pre[j - 1]);
                }
            }
            ans ^= (ull(i) * ull(mx));
        }
        cout << ans << endl;
    }

    return 0;
}
