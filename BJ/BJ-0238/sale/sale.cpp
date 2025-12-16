#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
int a[5050],b[5050];//rename b to xjb * 2
bool cmp(int x,int y)
{
    return x > y;
}
int mi(int k)
{
    int an = 1;
    for(int i = 1;i <= k;i++)
    {
        an = (an * 2) % 998244353;
    }
    return an;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        int n,m;
        cin >> n >> m;
        for(int j = 1;j <= n;j++)
        {
            cin >> a[j];
        }
        int ans = 0;
        sort(a + 1,a + n + 1);
        if(m == 2)
        {
            ans += mi(n-1);//1r
            if(a[n - 1] + a[n - 2] < a[n])
            {
                if(a[n - 1] * 2 <= a[n])
                {
                    ans += mi(n - 1);
                }
                else
                {
                    ans += mi(n - 2);
                }
            }
            else if(a[n - 1] + a[n - 2] == a[n])
            {
                ans += mi(n - 1);
            }
            else
            {
                int cnt = n;
                int total = mi(n - 1);
                while(a[cnt - 1] + a[cnt - 2] > a[n])
                {
                    cnt--;
                }
                ans += total;
                ans -= (n - cnt);
            }
        }
        ans %= 998244353;
        cout << ans << endl;
    }

    return 0;
}