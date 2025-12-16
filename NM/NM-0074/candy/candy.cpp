#include <bits/stdc++.h>
using namespace std;
long long n;
long long a[100005][3];
long long m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    bool v1 = true,v2 = true;
    for(int i = 1;i<=n;i++)
    {
        cin >> a[i][1] >> a[i][2];
        if(a[i][1] != a[i][2] && v1)
        {
            v1 = false;
        }
        if(a[i][1] < a[i][2])
        {
            v2 = false;
        }
    }
    if(v1)
    {
        long long minn = 100000000000;
        for(int i = 1;i<=n;i++)
        {
            minn = min(a[i][1],minn);
        }
        cout << m/minn;
        return 0;
    }
    if(v2)
    {
        long long minn = 10000000000000,num,ans = 0;
        for(int i = 1;i<=n;i++)
        {
            if(a[i][1] + a[i][2] < minn)
            {
                minn = a[i][1] + a[i][2];
                num = i;
            }
        }
        while(m >= 0)
        {
            if(ans%2 == 0)
            {
                m -= a[num][1];
            }
            else
            {
                m -= a[num][2];
            }
            ans++;
        }
        cout << ans-1;
        return 0;
    }
    long long minn = 1000000000000,num,ans = 0,t = 0;
    for(int i = 1;i<=n;i++)
    {
        if(a[i][1] + a[i][2] < minn)
        {
            minn = a[i][1] + a[i][2];
            num = i;
        }
    }
    if(a[num][1] < a[num][2])
    {
        for(int i = 1;i<=n;i++)
        {
            if(a[i][1] <= a[num][1] && num != i)
            {
                m -= a[i][1];
                ans++;
            }
        }
    }
    else if(a[num][1] == a[num][2])
    {
        for(int i = 1;i<=n;i++)
        {
            if(a[i][1] <= a[num][1] && num != i)
            {
                m -= a[i][1];
                ans++;
            }
        }
    }
    else
    {
        for(int i = 1;i<=n;i++)
        {
            if(a[i][1] < a[num][1] && num != i)
            {
                m -= a[i][1];
                ans++;
            }
        }
    }
    while(m >= 0)
    {
        if(t%2 == 0)
        {
            m -= a[num][1];
        }
        else
        {
            m -= a[num][2];
        }
        t++;
    }
    cout << ans-1+t;
    return 0;
}
