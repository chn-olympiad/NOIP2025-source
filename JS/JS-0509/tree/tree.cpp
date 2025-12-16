#include <bits/stdc++.h>
using namespace std;

int a[10005],b[10005], d[10005];

struct node{
    int v;
}f[100005];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int t;
    cin >> t;
    while (t--)
    {
        int s = 0, c = 0, p = 0;
        int n, m;
        cin >> n >> m;
        d[1] = 0;
        for (int i = 1; i < n; i++)
        {
            cin >> a[i];
            b[a[i]]++;
            c = max(c, a[i]);
            d[i] = d[a[i]] + 1;
            p = max(p, d[i]);
        }
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (d[a[i]] == d[a[j]] + 1) b[a[i]] += b[a[j]];
            }

        }
        for (int i = 1; i <= n; i++)
        {
            s += b[a[i]];
            if (d[a[i]] == p) s-= b[a[i]];
            if (d[a[i]] == 0) s++;
        }

        cout << s << endl;
    }
    return 0;
}
