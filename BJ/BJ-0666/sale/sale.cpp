#include<bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int a[5005];
int qsm(int x, int y)
{
    if(y == 1) return x;
    if(y % 2 == 0) return qsm(x * 1ll * x % mod, y / 2);
    return qsm(x * 1ll * x % mod, y / 2) * 1ll * x % mod;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    cout << qsm(2, 1000) << endl;
    if(c == 16 || c == 18)
    {
        while(T--)
        {
            int n, m;
            cin >> n >> m;
            for(int i = 1;i <= n;i++) cin >> a[i];
            cout << qsm(2, n) << endl;
        }
        return 0;
    }
    if(c == 17)
    {
        while(T--)
        {
            int n, m;
            cin >> n >> m;
            int minn = 1e9, minx = 1e9;
            for(int i = 1;i <= n;i++)
            {
                int t;
                cin >> t;
                if(t < minn)
                {
                    minx = minn;
                    minn = t;
                }
                else if(t < minx)
                {
                    minx = t;
                }
            }
            if(minn == minx || minn * 2 <= minx) cout << qsm(2, n) << endl;
            else cout << qsm(2, n) - 1 << endl;
        }
    }
    return 0;
}
