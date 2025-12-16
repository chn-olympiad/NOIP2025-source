#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll MAXN = 5e3 + 5,MOD = 998244353;

ll a[MAXN],chance[MAXN];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,t;
    cin >> c >> t;

    while(t--)
    {
        fill(chance,chance + MAXN,2);
        memset(a,0,sizeof(a));

        ll n,m,res = 1,xk = 1,flg = 1;
        cin >> n >> m;
        for(int i = 0;i < n;i++)
        {
            cin >> a[i];
            if(i >= 1 && a[i] != a[i - 1])
            {
                flg = 0;
            }
        }

        if(flg == 1)
        {
            for(int i = 1;i <= n;i++)
            {
                res = res * 2 % MOD;
            }
            cout << res << endl;
        }
        else if(m == 2)
        {
            sort(a,a + n);
            for(int i = 1;i <= n;i++)
            {
                res = res * 2 % MOD;
            }
            for(int i = 1;i <= n - 2;i++)
            {
                xk = xk * 2 % MOD;
            }

            for(int k = 0;k < n - 1;k++)
            {
                if(a[k] * 2 > a[n - 1])
                {
                    res = (res - 1 + MOD) % MOD;
                    break;
                }
            }

            for(int x = 0;x < n - 1;x++)
            {
                for(int k = x + 1;k < n - 1;k++)
                {
                    if(a[x] + a[k] < a[n - 1])
                    {
                        res = (res - (ll(pow(2,(n - 1 - k)) - 1) % MOD) + MOD) % MOD;
                        break;
                    }
                }
            }
            cout << res << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
