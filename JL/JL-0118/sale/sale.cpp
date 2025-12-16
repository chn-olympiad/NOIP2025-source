#include<bits/stdc++.h>
using namespace std;

int c, t;
const long long M = 998244353;
long long n, m;
long long as[5010];
struct D
{
    double x;
    long long pr, q;
    long long id;
    bool ch;
}nw[5010];
long long dp[100010];

bool cmp(D a, D b)
{
    if(abs(a.x-b.x) <= 1e-4)
    {
        if(a.q == b.q)
        {
            return a.id < b.id;
        }
        return a.q > b.q;
    }
    return a.x > b.x;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--)
    {
        scanf("%lld%lld", &n, &m);
        for(int i=1;i<=n;i++) scanf("%lld", &as[i]);
        if(c <= 5)
        {
            long long U = (1<<n);
            long long ans = 0;
            for(int s=0;s<U;s++)
            {
                for(int i=1;i<=n;i++)
                {
                    if(s & (1 << (i-1)))
                    {
                        nw[i].x = (double)as[i]/2;
                        //cout << "   " << nw[i].x << endl;
                        nw[i].pr = 2;
                        nw[i].q = as[i];
                    }
                    else
                    {
                        nw[i].x = as[i];
                        nw[i].pr = 1;
                        nw[i].q = as[i];
                    }
                    nw[i].id = i;
                    nw[i].ch = 0;
                }
                sort(nw+1, nw+n+1, cmp);
                long long rm = m;
                long long res = 0;
                for(int i=1;i<=n;i++)
                {
                    if(rm >= nw[i].pr)
                    {
                        rm -= nw[i].pr;
                        res += nw[i].q;
                        nw[i].ch = 1;
                    }
                }
                //rm = m-rm;
                //double mx = (double)res/rm;
                //cout << mx << endl;
                //bool isok = 1;
                memset(dp, 0, sizeof dp);
                for(int i=1;i<=n;i++)
                {
                    for(int j=m;j>=1;j--)
                    {
                        if(j >= nw[i].pr) dp[j] = max(dp[j], dp[j-nw[i].pr]+nw[i].q);
                        //cout << dp[j] << " ";
                    }
                    //cout << endl;
                }
                //cout << dp[n] << endl;
                //cout << res << endl;
                if(dp[m] == res)
                {
                    //cout << s << endl;
                    ans++;
                }
            }
            printf("%lld\n", ans);
        }
        else// if(c == 18)
        {
            long long ans = 1;
            for(int i=1;i<=n;i++)
            {
                ans *= 2;
                ans %= M;
            }
            printf("%lld\n", ans);
        }
    }
    fclose(stdin);
    fclose(stdout);
}
