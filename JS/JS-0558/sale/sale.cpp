#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long c,t;
    cin >> c >> t;
    while(t--)
    {
        int n,m;
        cin >> n >> m;
        for(int i = 1; i <= n; i++)
        {
            int a;
            cin >> a;
        }
        long long ans = 1;
        for(int i = 1; i <= n ; i++)
        {
            ans = (ans % 998244353) * 2 % 998244353;
        }
        cout << ans << "\n";
    }
    return 0;
}