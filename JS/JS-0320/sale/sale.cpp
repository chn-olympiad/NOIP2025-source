#include<bits/stdc++.h>

using namespace std;

#define int long long
typedef long long ll;
const int N = 5010,mod = 998244353;

int a[N],b[N];
ll f[15][N];

struct w
{
    double s;
    int id;
    int q;
}c[N];
bool cmp(w x,w y)
{
    if(x.s == y.s)return x.id < y.id;
    return x.s > y.s;
}

ll qmi(ll a,ll k)
{
    ll res = 1;
    while(k)
    {
        if(k & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        k >>= 1;
    }
    return res;
}

signed main()
{
    //freopen("sale.in","r",stdin);
    //freopen("sale.out","w",stdout);
    int C,t;
    cin >> C >> t;
    if(C <= 5)
    {
        while(t --)
        {
            int n,m;
            cin >> n >> m;
            for(int i = 1;i <= n;i ++)
                cin >> a[i];
            ll anss = 0;
            for(int i = 0;i < (1 << n);i ++)
            {
                //cout << i << endl;
                memset(f,-0x3f,sizeof f);
                for(int j = 1;j <= n;j ++)
                {
                    c[j].id = j;
                    if((i >> (j - 1)) & 1)
                        b[j] = 2,c[j].s = 1.0 * a[j] / 2,c[j].q = 2;
                    else
                        b[j] = 1,c[j].s = 1.0 * a[j],c[j].q = 1;
                    //cout << b[j] << ' ';
                }
               // cout << endl;

                ll sum = 0,ans = 0;
                sort(c + 1,c + n + 1,cmp);
                for(int j = 1;j <= n;j ++)
                {
                    f[j][0] = 0;
                    if(sum + c[j].q <= m)
                        sum += c[j].q,ans += a[c[j].id];
                    else
                        break;
                }
                for(int j = 1;j <= m;j ++)
                    f[0][j] = 0;
                f[0][0] = 0;
                ll sum1 = 0,ans1 = 0;
                for(int j = 1;j <= n;j ++)
                {
                    for(int k = m;k >= 1;k --)
                    {
                        //cout << c[j].q << endl;
                            f[j][k] = f[j - 1][k];
                        if(k - c[j].q >= 0)
                            f[j][k] = max(f[j][k],f[j - 1][k - c[j].q] + a[j]);

                       // cout << j << ' ' << k << ' ' << f[j][k] << endl;
                    }
                }
                for(int j = 1;j <= n;j ++)
                {
                    for(int k = m;k >= 1;k --)
                    {
                    ans1 = max(ans1,f[j][k]);

                    }
                }
               // cout << ans1 << endl;
                if(ans1 == ans)
                    anss ++;
            }
            cout << anss << endl;
        }
        return 0;
    }
    //4 7
    if((C >= 7 && C <= 9) || (C >= 14 && C <= 15))
    {
        while(t --)
        {
            int n,m;
            cin >> n >> m;
            for(int i = 1;i <= n;i ++)
            cin >> a[i];
            sort(a + 1,a + n + 1);

        }
        return 0;
    }
    if(C == 18)
    {
        while(t --)
        {
            int n,m;
            cin >> n >> m;
            for(int i = 1;i <= n;i ++)
                cin >> a[i];
            cout << qmi(2,n) << endl;
        }
        return 0;
    }
    while(t --)
    {
        ll ans = 0;
        int n,m;
        cin >> n >> m;
        for(int i = 1;i <= n;i ++)
            cin >> a[i];
        sort(a + 1,a + n + 1);
        ans += qmi(2,n - m);

    }

    return 0;
}

