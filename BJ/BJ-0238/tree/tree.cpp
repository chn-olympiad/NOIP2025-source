#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
int a[8005];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin >> t;
    for(int i = 1;i <= t;i++)
    {
        int n,m;
        cin >> n >> m;
        int ans = 0;
        for(int j = 2;j <= n;k++)
        {
            cin >> a[j];
            ans -= a[j];
        }
        ans += m*(m - 1) / 2;
    }
    cout << ans << endl;
    return 0;
}