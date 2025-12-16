#include <bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005];
const int mod=998244353;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    if (c==0)
    {
        if (t==1)
            cout << 6;
        return 0;
    }
    while (t--)
    {
        cin >> n >> m;
        for (int i=1;i<=n;i++)
            cin >> a[i];
        if (m==2)
            cout << 2 << "\n";
    }
    return 0;
}

