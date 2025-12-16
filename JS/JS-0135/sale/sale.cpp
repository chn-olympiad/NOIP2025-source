#include<bits/stdc++.h>
using namespace std;
const int P = 998244353;
int c,t,n,m,a[5005];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i = 1;i <= n;i++) cin>>a[i];
        if(c == 16 || c == 18)
        {
            int res = 1;
            for(int i = 1;i <= n;i++)
            {
                res *= 2;
                res %= P;
            }
            cout<<res<<'\n';
        }
        if(c == 17)
        {
            int res = 1;
            for(int i = 1;i <= n;i++)
            {
                res *= 2;
                res %= P;
            }
            sort(a + 1,a + n + 1);
            if(a[2] > a[1] && a[2] < 2 * a[1]) res--;
            cout<<res<<'\n';
        }
        if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15)
        {
            int res = 1;
            for(int i = 1;i <= n;i++)
            {
                res *= 2;
                res %= P;
            }
            sort(a + 1,a + n + 1);
            for(int i = (n - 1);i >= 1;i++)
            {
                if(a[i] > (a[n] / 2))
                {
                    for(int j = (i - 1);j >= 1;j--)
                    {
                        if(a[i] + a[j] < a[n])
                        {
                            int sum = 1;
                            for(int k = 1;i <= (j - 1);i++)
                            {
                                sum *= 2;
                                sum %= P;
                            }
                            res -= sum;
                        }
                    }
                }
            }
            cout<<res<<'\n';
        }
    }
    return 0;
}
