#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int n,m;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int a[10005];
        cin >> n >> m;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        cout << (2<<(n-3)) % mod << '\n';
    }
    return 0;
}