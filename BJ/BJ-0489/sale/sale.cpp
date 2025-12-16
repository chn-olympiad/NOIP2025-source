#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;

int a[5001], dp[100001], pw2[5001];
pair<int, int> c[15001];
int flag[15001];

int solve(int m, int n, int lim)
{
    if(lim > n || lim < -n)
    {
        return 0;
    }
    int low = 5000, high = 5000;
    dp[5000] = 1;
    for(int i = 1;i <= n;i++)
    {
        if(!(c[i].second & 1))
        {
            continue;
        }
        else if(flag[i] == 4)
        {
            continue;
        }
        else
        {
            bool ok = (i > m || (flag[i] == 2 || flag[i] == 3));
            int d = flag[i];
            if(d == 2)
            {
                d = 0;
            }
            if(d == 3)
            {
                d = 1;
            }
            if(d == 0)
            {
                for(int j = low;j <= high;j++)
                {
                    dp[j] = (dp[j] + (!ok ? dp[j] : 0)) % mod;
                }
            }
            else if(d == 1)
            {
                high++;
                dp[high] = 0;
                for(int j = high;j > low;j--)
                {
                    dp[j] = (dp[j - 1] + (!ok ? dp[j] : 0)) % mod;
                }
                if(ok)
                {
                    low++;
                }
            }
            else
            {
                low--;
                dp[low] = 0;
                for(int j = low;j < high;j++)
                {
                    dp[j] = (dp[j + 1] + (!ok ? dp[j] : 0)) % mod;
                }
                if(ok)
                {
                    high--;
                }
            }
        }
    }
    if(5000 + lim < low || 5000 + lim > high)
    {
        return 0;
    }
    return dp[5000 + lim];
}

int calc(int n, int lim)
{
    if(lim > n || lim < -n)
    {
        return 0;
    }
    int low = 5000, high = 5000;
    dp[5000] = 1;
    for(int i = 1;i <= n;i++)
    {
        high++;
        dp[high] = 0;
        for(int j = high;j > low;j--)
        {
            dp[j] = (dp[j - 1] + dp[j]) % mod;
        }
    }
    int res = 0;
    for(int i = low;i <= 5000 + lim && i <= high;i++)
    {
        res = (res + dp[i]);
    }
    return res;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int testcase, t;
    scanf("%d %d", &testcase, &t);
    while(t--)
    {
        int n, m;
        scanf("%d %d", &n, &m);
        pw2[0] = 1;
        for(int i = 1;i <= n;i++)
        {
            pw2[i] = (pw2[i - 1] << 1) % mod;
            scanf("%d", &a[i]);
            c[i * 3 - 2] = make_pair(a[i] * 2, (i << 1) | 1);
            c[i * 3 - 1] = make_pair(a[i], i << 1);
            c[i * 3] = make_pair(a[i], i << 1);
        }
        if(n <= 10)
        {
            int res = 0;
            for(int i = 0;i < (1 << n);i++)
            {
                vector<pair<int, int> > v;
                for(int j = 1;j <= n;j++)
                {
                    if((i >> (j - 1)) & 1)
                    {
                        v.push_back(make_pair(a[j] * 2, 1));
                    }
                    else
                    {
                        v.push_back(make_pair(a[j], 0));
                    }
                }
                sort(v.begin(), v.end(), greater<pair<int, int> >());
                int m2 = m, pre = 0, now = 0;
                long long num = 0;
                bool flag = false;
                for(pair<int, int> i : v)
                {
                    m2 -= 2 - i.second;
                    if(m2 < 0)
                    {
                        if(m2 == -1 && i.second == 0)
                        {
                            now = i.first;
                            flag = true;
                        }
                        break;
                    }
                    pre = i.first;
                    num += i.first;
                }
                if(flag && now * 2 > pre)
                {
                    continue;
                }
                res++;
            }
            printf("%d\n", res);
            continue;
        }
        sort(c + 1, c + 3 * n + 1,
             [](pair<int, int> x, pair<int, int> y) -> bool
             {
                 if(x.first != y.first)
                 {
                     return x.first > y.first;
                 }
                 if((x.second & 1) != (y.second & 1))
                 {
                    return x.second & 1;
                 }
                 return x.second < y.second;
             }
        );
        for(int i = 1;i <= 3 * n;i++)
        {
            flag[i] = 0;
        }
        int res = 0, cnt = 0;
        for(int i = 1, j = 1, k = 1;i <= 3 * n;i++)
        {
            while(j <= 3 * n && (c[j].first > (c[i].first << 1) || (c[j].first >= (c[i].first << 1) && !(c[i].second & 1) && (c[j].second | 1) < (c[i].second | 1))))
            {
                if(c[j].second & 1)
                {
                    flag[j] = 1;
                }
                j++;
            }
            while(k <= 3 * n && c[k].first >= (c[i].first << 1))
            {
                k++;
            }
            if(!(c[i].second & 1))
            {
                if(c[i - 1].second != c[i].second)
                {
                    flag[j] = 2;
                    res = (int)((res + (long long)solve(k - 1, i, m - cnt) * pw2[n - cnt]) % mod);
                }
                else
                {
                    flag[j] = 3;
                    res = (int)((res + (long long)solve(i, i, m - cnt) * pw2[n - cnt]) % mod);
                    flag[j] = 1;
                }
            }
            else
            {
                cnt++;
                flag[i] = 4;
                res = (int)((res + (long long)solve(i, i, m - cnt) * pw2[n - cnt]) % mod);
                flag[i] = -1;
            }
        }
        if(m > n)
        {
            res = (res + calc(n, m - n - 1)) % mod;
        }
        printf("%d\n", res);
    }
    return 0;
}