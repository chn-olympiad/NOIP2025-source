#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;

int a[100005];
int z[100005];
int b[100005];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
        z[i] = z[i - 1] + a[i];
        int x;
        cin >> x;
        b[i] = a[i] + x;
    }
    sort(a + 1,a + 1 + n);
    sort(b + 1,b + 1 + n);
    int num = m / b[1];
    int cost = num * b[1];
    int l = 0;
    int maxn = num * 2;
    for(int i = 1;i <= n;i++)
    {
        while(cost + a[i] > m)
        {
            cost -= b[1];
            num -= 1;
        }
        if(cost < 0 || num < 0)
        {
            break;
        }
        cost += a[i];
        maxn = max(maxn,num * 2 + i);
    }
    cout << maxn;
    return 0;
}
