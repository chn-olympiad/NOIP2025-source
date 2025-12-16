#include<bits/stdc++.h>
using namespace std;

int a[50010];

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int n = 0, m = 0;
    long long res = 1;
    cin >> n >> m;

    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    for(int i = 1; i <= n; i++)
    {
        res = res * 2 % 998244353;
    }

    cout << res;

    return 0;
}
