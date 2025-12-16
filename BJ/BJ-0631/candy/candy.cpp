#include <cstdio>
#include <queue>
#include <algorithm>
using namespace std;

const int N = 100005;

int a[N], b[N], c[N];

bool visa[N];


int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    long long m;
    scanf("%d%lld", &n, &m);
    int minn = 2e9 + 1, p;
    for (int i = 1; i <= n; i++)
    {
        scanf("%d%d", &a[i], &b[i]);
        if (a[i] + b[i] < minn)
        {
            minn = a[i] + b[i];
            p = i;
        }
    }
    int t = a[p];
    a[p] = 2e9;
    sort (a + 1, a + n + 1);
    long long cnt = 0, ans = 0, s = 0;
    for (int i = 0; i < n; i++)
    {
        long long t1 = m;
        s += a[i];
        cnt = 0;
        t1 -= s;
        cnt += i;
        cnt += t1 / minn * 2;
        t1 -= t1 / minn * minn;
        if (t <= t1)
        {
            cnt++;
        }
        ans = max(ans, cnt);
    }
    printf("%lld", ans);
    return 0;
}