#include <bits/stdc++.h>
using namespace std;

long long n, m, x[100005], y[100005], minx[100005], ans;
int main()
{
    priority_queue<int, vector<int>, greater<int>> pq;
    long long min2 = 0x3f3f3f3f, smin, cnt = 0, min1 = 0x3f3f3f3f, nmin, max2 = -1, cntn = 0, mini = 0x3f3f3f3f;
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &x[i], &y[i]);
        if (x[i] + y[i] < min2 || (x[i] + y[i] == min2 && x[i] < min1))
        {
            min2 = x[i] + y[i], min1 = x[i], nmin = i;
            //cout << "min2:" << min2 << "x[i]:" << x[i] << "y[i]:" << y[i] << endl;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (x[i] * 2 <= min2 && i != nmin)
        {
            cntn++;
            cnt += x[i];
            max2 = max(max2, x[i]);
            pq.push(x[i]);
        }
        else mini = min(mini, x[i]);
    }
    //cout << "m:" << m << "cnt:" << cnt << "cntn:" << cntn << endl;
    //cout << "min2:" << min2 << endl;
    if (m < cnt)
    {
        long long t = m;
        while (t > pq.top())
        {
            t -= pq.top();
            pq.pop();
            ans++;
        }
    }
    else
    {
        long long t = m - cnt;
        ans = max((t / min2) * 2 + cntn, ((t + max2) / min2) * 2 + cntn - 1);
        if ((t / min2) * 2 + cntn >= ((t + max2) / min2) * 2 + cntn - 1)
        {
            t -= (t / min2) * min2;
        }
        else
        {
            t -= ((t + max2) / min2) * min2;
        }
        if (t >= mini) ans++;
    }
    printf("%lld\n", ans);
    return 0;
}
