#include <bits/stdc++.h>
using namespace std;

int n, m;
int x[200010], y[100005], s[200010], z[200010];
int k[200010], l[200010];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int ans = 0, a = 0, b = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        k[i] = x[i];
        if (x[i] == y[i]) b++;
        s[i] = x[i] + y[i];
        if (b > 0) k[n + b] = y[i];
    }
    sort (s + 1, s + n + 1);
    sort (k + 1, k + n + 1);
    z[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        z[i] = k[i] + z[i - 1];
    }
    while (m >= s[1])
    {
        m -= s[1];
        ans++;
    }
    if (m == 0) cout << 2 * ans << endl;

    else
    {
        //int l = 1e9, c = 0, ok = 0,d = 0;
        //for (int i = 1; i <= n + b; i++)
        //{
         //   for (int j = 1; j <= n; j++)
        //    {
         //       if (x[j] == k[i])
        //        {
        //            d = l[i];
        //            l[i] = min(d, y[j]);
        //        }
        //    }
       // }
        //for (int i = 1; i <= n + b; i++)
       // {
      //      if ((z[i] - z[i - 1]) > l[i] && z[i] < m)
       //     {
      //          ok = 1;
     //           m -= z[i];
      //          c = i;
     //           while (m > l[i])
    //            {
       //             m -= l[i];
       //             c++;
      //          }
      //      }
      //  }
      //  if (ok == 1) cout << ans * 2 + c << endl;
      //  else
     //   {
            for (int i = 1; i <= n; i++)
            {
                if (z[i] > m)
                {
                    a = i - 1;
                    break;
                }
            }
            cout << 2 * ans + a << endl;
     //   }

    }
    return 0;
}
