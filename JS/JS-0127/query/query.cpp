#include <bits/stdc++.h>

using namespace std;

#define ull unsigned long long
#define ll long long

const int N = 1010;

int a[N];
ll pre[N];
ll ans[N];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pre[i] = pre[i-1] + a[i];
        ans[i] = -1e18;
    }
    int q;
    cin >> q;
    while (q--)
    {
        int L, R;
        cin >> L >> R;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            pre[i] = pre[i-1] + a[i];
            ans[i] = -1e18;
        }
        // int l = 1, r = L;
        // while (r <= n)
        // {
        //     for (int i = l; i <= r; i++)
        //         ans[i] = max(ans[i], pre[r] - pre[l-1]);
        //     while (r-l+1 <= R && r <= n && a[r+1] <= 0) r++;
        //     while (r-l+1 >= L && a[l] >= 0) l++;
        // }
        for (int i = 1; i <= n; i++)
        {
            for (int len = L; len <= R; len++)
                for (int l = max(1, i-len+1); l <= i && l + len - 1 <= n; l++)
                {
                    int r = l + len - 1;
                    ans[i] = max(ans[i], pre[r] - pre[l-1]);
                }
        }
        ull res = 0;
        for (int i = 1; i <= n; i++)
            res ^= (ull)(i * ans[i]);
        cout << res << '\n';
    }

    return 0;
}