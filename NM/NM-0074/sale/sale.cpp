#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a[50005];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    for(int g = 1;g<=t;g++)
    {
        int m,n;
        cin >> n >> m;
        for(int i = 0;i<10005;i++)
        {
            a[i] = 0;
        }
        long long t = 1;
        for(int i = 1;i<=n;i++)
        {
            cin >> a[i];
            t *= 2;
        }
        bool v = true;
        for(int i = 1;i<n;i++)
        {
            if(a[i] != a[i+1])
            {
                v = false;
            }
        }
        if(v)
        {
            cout << t;
            continue;
        }
    }
    return 0;
}
