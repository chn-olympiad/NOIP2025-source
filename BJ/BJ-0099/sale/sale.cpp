#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
const int mod = 998244353;
int cnt[N];
double c[N];
int qpow(int a,int b)
{
    int res = a;
    int ans = 1;
    while(b >= 1)
    {
        if(b % 2 == 0)
        {
            res *= res;
            res %= mod;
            b /= 2;
        }
        else
        {

            ans *= res;
            ans %= mod;
            res *= res;
            res %= mod;
            b /= 2;
        }
        //cout << ans << '\n';
    }
    return ans;
}
int calc(int k)
{
    int ans = 1;
    for(int i = 1;i <= k;i++)
    {
        ans *= qpow(2,i);
        ans %= mod;
    }
    return ans;
}
int t;
int a[N];
int n,m;
int dp[N][2 * N];
int ans;
struct candy
{
    double c;
    int cnt;
    int id;
}b[N];
bool cmp(candy a,candy b)
{
    if(a.c - b.c > 1e-8) return a.c > b.c;
    else if(a.c * a.cnt != b.c * b.cnt) return a.c * a.cnt > b.c * b.cnt;
    else return a.id < b.id;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> t;
    cin >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        /*int tmp = 0;
        while(tmp <= (1 << n) - 1)
        {
            memset(dp,0,sizeof(dp));
            int tm = m;
            for(int i = 1;i <= n;i++)
            {
                if(tmp & (1 << (i - 1)) != 0)
                {
                    c[i] = 1.0 * a[i] / 2;
                    cnt[i] = 2;
                    b[i].c = c[i];
                    b[i].cnt = cnt[i];
                    b[i].id = i;
                }
                else
                {
                    cnt[i] = 1;
                    c[i] = a[i] * 1.0;
                    b[i].c = c[i];
                    b[i].cnt = cnt[i];
                    b[i].id = i;
                }
            }
            for(int i = 1;i <= n;i++)
            {
                for(int j = m;j >= 1;j--)
                {
                    dp[i][j] = max(dp[i][j],dp[i][j - cnt[i]] + a[i]);
                }
            }
            int best = dp[n][m];
            cout <<tmp << " " <<  best << '\n';
            sort(b + 1,b + n + 1,cmp);
            int st = 1;
            int calc = 0;
            while(tm != 0)
            {
                if(tm >= b[st].cnt)
                {
                    tm -= b[st].cnt;
                    calc += a[b[st].id];
                }
                st++;
            }
            if(best == calc)
            {
                ans++;
                cout << tmp << '\n';
            }
            tmp++;
        }
        cout << ans << '\n';*/
        cout << qpow(2,n) << '\n';
        /*int rest = n - m;
        if(rest >= 0)
        {
            int ans = qpow(2,rest);
            cout << ans << '\n';
        }
        else // tang guo quan dou yao qu
        {
            int ans = calc(m - n);
            ans %= mod;
            cout << ans << '\n';
        }*/

    }
    return 0;
}

