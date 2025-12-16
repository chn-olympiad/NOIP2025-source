#include <bits/stdc++.h>
using namespace std;
long long ans;

long long pre[100005];

struct node
{
    long long x;
    long long y;
}nd[100005];

bool cmp(node &a, node &b)
{
    return a.x + a.y < b.x + b.y;
}

bool cmp2(node &a, node &b)
{
    return a.x < b.x;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    long long n, w;
    cin >> n >> w;

    for (long long i = 1; i <= n; i++)
    {
        cin >> nd[i].x >> nd[i].y;
    }

    sort(nd+1, nd+n+1, cmp);
    sort(nd+2, nd+n+1, cmp2);

    long long ind = 0;
    long long cnta = 0;
    long long ansa = 0;

    long long indb = 0;
    long long cntb = 0;
    long long ansb = 0;

    long long maxx = max(nd[1].x, nd[1].y);
    for (long long i = 2; i <= n; i++)
    {
        if (nd[i].x >= maxx) break;

        pre[i] = pre[i-1]+nd[i].x;

        ansb += nd[i].x;
        cntb++;
    }

    long long mincha = 0x3f3f3f3f;
    long long maxn = 0;

    while (ansa<w)
    {
        ind++;
        if (ind % 2 == 1)
        {
            cnta++;
            ansa += nd[1].x;
            if (ansa > w)
            {
                cnta--;
                break;
            }
        }
        else
        {
            cnta++;
            ansa += nd[1].y;
            if (ansa > w)
            {
                cnta--;
                break;
            }
        }

        long long c = w - ansa;
        for (long long i = 2; i <= cntb; i++)
        {
            if (mincha > abs(c - pre[i]))
            {
                mincha = abs(c - pre[i]);
                maxn = max(maxn, i-2+1+cnta);
            }
        }
    }

    if (maxn == 0)
        cout << cnta;
    else cout << maxn;

    return 0;
}
