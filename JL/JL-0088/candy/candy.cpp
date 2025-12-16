#include<bits/stdc++.h>
using namespace std;

long long n,m,a[5][10100],ans,k,ping[10100],Major;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[1][i] >> a[2][i];
        ping[i] = (a[1][i] + a[2][i]) ;
    }
    Major = ping[1];
    k=1;
    for(int i = 2;i <= n;i++)
    {
        if(Major > ping[i])
        {
            Major = ping[i];
            k = i;
        }
    }
    ans += m / ping[k] * 2;
    m = m % ping[k];
    for(int i = 1;i <= n;i++)
    {
        if(a[1][i] <= m)
        {
            ans += 1;
            m -= a[1][i];
        }
    }

    cout << ans << endl;

    return 0;
}
