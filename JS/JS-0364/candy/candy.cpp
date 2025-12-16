#include <bits/stdc++.h>
using namespace std;

template <typename T>
inline void read(T &x)
{
    x = 0; int f = 1;
    char c = getchar();
    while(!isdigit(c)) f = (c == '-' ? -1 : f), c = getchar();
    while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
    x *= f;
}
template <typename T>
void write(T x)
{
    if (x < 0)
    {
        x = -x;
        putchar('-');
    }
    if (x > 10) write(x / 10);
    putchar(x % 10 + '0');
}

const int MAXN = 1e5 + 5;
int n, m, x[MAXN], y[MAXN],c;
vector<long long> dp;
vector<bool> cnt;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out","w", stdout);
    

    read(n), read(m);
    dp.reserve(m + 1);
    cnt.reserve(m + 1);
    for (int i = 1; i <= n; i++)
        read(x[i]), read(y[i]), c += (x[i] == y[i]);
    
    if (c >= n / 2)
    {
        long long vi;
        for (int i = 1; i <= n; i++)
        {
            for (int j = x[i]; j <= m; j++)
            {
                dp[j] = max(dp[j-1],dp[j]);
                vi = (cnt[i] ? y[i] : x[i]);
                if (dp[j] < dp[j - vi] + 1)
                {
                    dp[j] = dp[j - vi] + 1;
                    cnt[i] = !cnt[i];
                }
            }
        }
        cout<<dp[m];
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++) cnt[j] = true;
            for (int j = 1; j <= m; j++)
            {
                dp[j] = max(dp[j-1], dp[j]);

                int cnt1 = cnt[j-1], cnt2 = cnt[j-1];
                long long dp1 = dp[j], dp2 = dp[j];
                if (j >= x[i])
                    if (!cnt[j - x[i]])
                    {
                        if (dp1 == dp[j - x[i]] + 1)
                        {
                            if (x[i] < y[i])
                            {
                                cnt1 = !cnt1;
                            }
                        }
                        if (dp1 < dp[j - x[i]] + 1)
                        {
                            dp1 = dp[j - x[i]] + 1;
                            cnt1 = !cnt1;
                        }
                    }

                if (j >= y[i])
                    if (cnt[j - y[i]])
                    {
                        if (dp2 == dp[j - y[i]] + 1)
                        {
                            if (x[i] > y[i])
                            {
                                cnt2 = !cnt2;
                            }
                        }
                        if (dp2 < dp[j - y[i]] + 1)
                        {
                            dp2 = dp[j - y[i]] + 1;
                            cnt2 = !cnt2;
                        }
                    }
                if (dp1 > dp2)
                {
                    cnt[j] = cnt1;
                    dp[j] = dp1;
                }
                else if (dp1 < dp2)
                {
                    cnt[j] = cnt2;
                    dp[j] = dp2;
                }
                else
                {
                    if (x[i] > y[i])
                    {
                        cnt[j] = cnt2;
                        dp[j] = dp2;
                    }
                    else
                    {
                        cnt[j] = cnt1;
                        dp[j] = dp1;
                    }
                }
            }
        }
        cout<<dp[m];
    }
    return 0;
}