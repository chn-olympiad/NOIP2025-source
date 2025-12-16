#include <bits/stdc++.h>
using namespace std;

int lf[1024], rt[1024];
long long a[50001], sum[50001], st[21][50001];
unsigned long long res[1024];

long long query(int l, int r)
{
    int t = __lg(r - l + 1);
    return max(st[t][l], st[t][r - (1 << t) + 1]);
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    scanf("%d", &n);
    for(int i = 1;i <= n;i++)
    {
        scanf("%d", &a[i]);
        sum[i] = sum[i - 1] + a[i];
        st[0][i] = sum[i];
    }
    int q;
    scanf("%d", &q);
    bool flag = false;
    for(int i = 1;i <= q;i++)
    {
        int l, r;
        scanf("%d %d", &l, &r);
        lf[i] = l;
        rt[i] = r;
        if(l == r)
        {
            deque<pair<int, long long> > que;
            for(int i = 1;i <= n;i++)
            {
                while(!que.empty() && que.front().first < i - r + 1)
                {
                    que.pop_front();
                }
                if(i + r - 1 <= n)
                {
                    while(!que.empty() && que.back().second <= sum[i + r - 1] - sum[i - 1])
                    {
                        que.pop_back();
                    }
                    que.push_back(make_pair(i, sum[i + r - 1] - sum[i - 1]));
                }
                res[i] ^= (unsigned long long)i * (unsigned long long)que.front().second;
            }
            continue;
        }
        flag = true;
    }
    if(flag)
    {
        for(int i = 1;(1 << i) <= n + 1;i++)
        {
            for(int j = 0;j + (1 << i) - 1 <= n;j++)
            {
                st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
            }
        }
        for(int i = 1;i <= q;i++)
        {
            int l = lf[i], r = rt[i];
            if(l == r)
            {
                continue;
            }
            for(int i = 1;i <= n;i++)
            {
                long long cur = LONG_LONG_MIN;
                for(int j = i;j >= 1 && j >= i - r + 1;j--)
                {
                    cur = max(cur, query(max(i, j + l - 1), j + r - 1) - sum[j - 1]);
                }
                res[i] ^= (unsigned long long)cur;
            }
        }
    }
    for(int i = 1;i <= q;i++)
    {
        printf("%llu\n", res[i]);
    }
    return 0;
}