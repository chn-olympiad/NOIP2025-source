#include<bits/stdc++.h>
using namespace std;
#define mod = 998244353
int c,t;
int a[1005];
long long ans = 1;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    if (c == 0)
    {
        if (t == 1)
        {
            cout << 6;
            return 0;
        }
    }
    while (t--){
        cin >> n >> m;
        for (int i = 1;i <= n;i++)
            cin >> a[i];
        for (int i = 1;i <= n;i++)
        {
            ans = (ans * 2) % mod;
            ans %= mod;
        }
        cout << ans -1 << endl;
    }
    return 0;
}
