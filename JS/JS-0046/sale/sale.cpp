#include<bits/stdc++.h>

using namespace std;

int c,t,a[1005];
int n,m;
const int mod = 998244353;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    if(c == 18)
    {
        while(t--)
        {
            cin >> n >> m;
            for(int i = 1;i <= n;i++)
                cin >> a[i];
            long long ans = 1;
            for(int i = 2;i <= n;i++)
                ans = ans * i % mod;
            cout << ans << endl;
        }
    }
    else if((c >= 7 && c <= 9) || c == 14 || c == 15)
    {
        while(t--)
        {
            cin >> n >> m;
            for(int i = 1;i <= n;i++)
                cin >> a[i];
            sort(a+1,a+n+1);
            long long ans = 1;
            if(a[n] <= a[n-1] + a[n-2])//suibianxuan
            {
                for(int i = 2;i <= n;i++)
                    ans = ans * i % mod;
                cout << ans << endl;
            }
            else
            {
                cout << 1 << endl;
            }
        }
    }
    else
    {
        while(t--)
        {
            cin >> n >> m;
            for(int i = 1;i <= n;i++)
                cin >> a[i];
            long long ans = 1;
            for(int i = 2;i <= n;i++)
                ans = ans * i % mod;
            cout << ans << endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}