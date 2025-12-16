#include<bits/stdc++.h>
using namespace std;

const int MAXN = 1e5 + 10;
long long sum[MAXN], xx[MAXN];

int b[MAXN];//

struct Node
{
    int x;
    int y;
};

Node nums[MAXN];

bool cmp(Node p, Node q)
{
    return p.x < q.x;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n = 0, tmp = 0, pos = 0;
    long long x = 0, y = 0, tx = 0, ty = 0;
    long long m = 0, mins = 9999999999, res = 0;

    cin >> n >> m;

    for(int i = 1; i <= n; i++)
    {
        cin >> x >> y;
        xx[i] = x;
        sum[i] = x + y;

        nums[i].x = x;
        nums[i].y = y;

        if(sum[i] < mins)
        {
            mins = sum[i];
            tx = x;
            ty = y;
            pos = i;
        }
    }

    sort(nums + 1, nums + n + 1, cmp);
    sort(xx + 1, xx + n + 1);

    for(int i = 1; i <= n; i++)
    {
        if(xx[i] > (mins / 2)
           || (xx[i] + ty) > m && mins <= m && (xx[i] + xx[i + 1]) > m
           || nums[i].x + nums[i].y > m && mins <= m)
        {
            tmp = i - 1;
            break;
        }
    }

    int cnt = 0;

    for(int i = 1; i <= tmp; i++)
    {
        if(m >= xx[i])
        {
            m -= xx[i];
            res += 1;
            b[i] += 1;
        }
        else
        {
            cnt = i;
            break;
        }
    }

    if(cnt == 0) cnt = tmp + 1;

    if(pos <= cnt)
    {
        m += tx;
        res -= 1;
    }

    res += 2 * (m / mins);

    m = m - (m / mins) * mins;

    int tmp2 = cnt;

    if(tx >= xx[tmp2])
    {
        for(int i = tmp2; i <= n; i++)
        {
            if(m >= xx[i])
            {
                m -= xx[i];
                res += 1;
            }
            else
            {
                cnt = i;
                break;
            }
        }
    }

    if(tx < xx[cnt])
    {
        if(m >= tx)
        {
            res += 1;
            m -= tx;
        }

    }

    for(int i = cnt; i <= n; i++)
    {
        if(xx[i] <= m)
        {
            m -= xx[i];
            res += 1;
        }
        else if(xx[i] + xx[i + 1] + ty <= mins + m && b[pos] % 2 == 0 && xx[i] != tx)
        {
            res += 1;
            m = 0;
        }
    }

    cout << res;

    return 0;
}
