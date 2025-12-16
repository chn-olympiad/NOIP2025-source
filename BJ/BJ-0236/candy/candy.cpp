#include <bits/stdc++.h>
#define min(x, y) (x > y ? y : x)
using namespace std;
struct candy
{
    long long x, y, sum;
}c[100010], d[100010];
bool cmp1(candy a, candy b)
{
    if (a.x != b.x) return a.x < b.x;
    return a.y < b.y;
}
bool cmp2(candy a, candy b)
{
    if (a.sum != b.sum) return a.sum < b.sum;
    return a.x < b.x;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out","w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    priority_queue<long long, vector<long long>, greater<long long> > pq;
    int n;
    long long m;
    cin >> n >> m;
    long long minsum = 3000000010, minuse = 1000000010, minx = 0, miny = 0;
    bool flagA = true, flagB = true;
    for (int i = 1; i <= n; ++i)
    {
        cin >> c[i].x >> c[i].y;
        c[i].sum = c[i].x + c[i].y;
        if (c[i].sum < minsum)
        {
            minsum = c[i].sum;
            minx = c[i].x;
            miny = c[i].y;
        }
        else if (c[i].sum == minsum)
        {
            if (c[i].x < c[i].y)
            {
                if (minx < miny)
                {
                    if (c[i].y < miny) minx = c[i].x, miny = c[i].y;
                }
                else if (c[i].y < minx) minx = c[i].x, miny = c[i].y;
            }
            else{
                if (minx < miny)
                {
                    if (c[i].x < miny) minx = c[i].x, miny = c[i].y;
                }
                else if (c[i].x < minx) minx = c[i].x, miny = c[i].y;
            }
        }
        if (c[i].x != c[i].y) flagA = false;
        if (c[i].x < c[i].y)
        {
            flagB = false;
            pq.push(c[i].x);
        }
        if (c[i].x == c[i].y)
        {
            minuse = min(minuse, c[i].x);
            pq.push(c[i].x);
        }
    }
    if (n == 1)
    {
        if (m >= c[1].sum)
        {
            long long sheng = m % c[1].sum;
            long long ans = (long long)(m / c[1].sum) * 2;
            if (sheng >= c[1].x) ++ans;
            cout << ans;
            return 0;
        }
        else
        {
            if (c[1].x <= m)
            {
                cout << 1;
                return 0;
            }
            else cout << 0;
        }
    }
    if (n == 2)
    {
        sort(c + 1, c + n + 1, cmp1);
        if (c[1].sum <= c[2].sum)
        {
            if (m >= c[1].sum)
            {
                long long sheng = m % c[1].sum;
                long long ans = (long long)(m / c[1].sum) * 2;
                if (sheng >= c[1].x) ++ans;
                cout << ans;
                return 0;
            }
            else
            {
                if (c[1].x <= m)
                {
                    cout << 1;
                    return 0;
                }
                else cout << 0;
            }
        }
        else
        {
            if (m >= c[2].sum)
            {
                long long sheng = m % c[2].sum;
                long long ans = (long long)(m / c[2].sum) * 2;
                if (sheng >= c[1].x)
                {
                    ++ans;
                    sheng -= c[1].x;
                }
                if (sheng >= c[2].x)
                {
                    ++ans;
                    sheng -= c[2].x;
                }
                cout << ans;
                return 0;
            }
        }
        return 0;
    }
    if (flagA)
    {
        sort(c + 1, c + n + 1, cmp1);
        cout << (long long)(m / c[1].x);
        return 0;
    }
    if (flagB)
    {
        sort(c + 1, c + n + 1, cmp2);
        if (m >= c[1].sum)
        {
            long long sheng = m % c[1].sum;
            long long ans = (long long)(m / c[1].sum) * 2;
            sort(c + 1, c + n + 1, cmp1);
            if (sheng >= c[1].x)
            {
                sheng -= c[1].x;
                ++ans;
            }
            cout << ans;
            return 0;
        }
        else
        {
            sort(c + 1, c + n + 1, cmp1);
            if (m >= c[1].x)
            {
                cout << 1;
            }
            else cout << 0;
            return 0;
        }
    }
    long long ans = 0;
    bool keep = false;
    while (!pq.empty())
    {
        long long k = (keep ? minuse : pq.top());
        if (k == keep && k < (minsum + 1) / 2)
        {
            ans += (long long)(m / keep);
            cout << ans;
            return 0;
        }
        if (k < (minsum + 1) / 2)
        {
            if (m >= k)
            {
                m -= k;
                ++ans;
            }
            else
            {
                cout << ans;
                return 0;
            }
            pq.pop();
        }
        else
        {
            break;
        }
    }
    if (m >= minsum)
    {
        ans += (long long)(m / minsum) * 2;
        long long sheng = m % minsum;
        if (minx < miny)
        {
            while (!pq.empty())
            {
                long long h = pq.top();
                if (h <= miny)
                {
                    if (sheng >= h)
                    {
                        sheng -= h;
                        ++ans;
                        pq.pop();
                    }
                    else
                    {
                        cout << ans;
                        return 0;
                    }
                }
                else{
                    if (sheng >= miny)
                    {
                        sheng -= miny;
                        ++ans;
                        while (!pq.empty())
                        {
                            if (sheng >= pq.top())
                            {
                                if (minuse == pq.top()) pq.push(pq.top());
                                sheng -= pq.top();
                                pq.pop();
                                ++ans;
                            }
                            else{
                                cout << ans;
                                return 0;
                            }
                        }
                        cout << ans;
                        return 0;
                    }
                    cout << ans;
                    return 0;
                }
            }
            if (sheng > 0)
            {
                if (sheng >= miny)
                {
                    cout << ans+1;
                    return 0;
                }
            }
            cout << ans;
            return 0;
        }
        else{
            while (!pq.empty())
            {
                long long h = pq.top();
                if (h <= minx)
                {
                    if (sheng >= h)
                    {
                        sheng -= h;
                        ++ans;
                        pq.pop();
                    }
                    else
                    {
                        cout << ans;
                        return 0;
                    }
                }
                else{
                    if (sheng >= minx)
                    {
                        sheng -= minx;
                        ++ans;
                        while (!pq.empty())
                        {
                            if (sheng >= pq.top())
                            {
                                if (minuse == pq.top()) pq.push(pq.top());
                                sheng -= pq.top();
                                pq.pop();
                                ++ans;
                            }
                            else{
                                cout << ans;
                                return 0;
                            }
                        }
                        cout << ans;
                        return 0;
                    }
                    cout << ans;
                    return 0;
                }
            }
            if (sheng > 0)
            {
                if (sheng >= miny)
                {
                    cout << ans+1;
                    return 0;
                }
            }
            cout << ans;
            return 0;
        }
    }
    else{
        long long sheng = m;
        if (minx < miny)
        {
            while (!pq.empty())
            {
                long long h = pq.top();
                if (h <= miny)
                {
                    if (sheng >= h)
                    {
                        sheng -= h;
                        ++ans;
                        pq.pop();
                    }
                    else
                    {
                        cout << ans;
                        return 0;
                    }
                }
                else{
                    if (sheng >= miny)
                    {
                        sheng -= miny;
                        ++ans;
                        while (!pq.empty())
                        {
                            if (sheng >= pq.top())
                            {
                                if (minuse == pq.top()) pq.push(pq.top());
                                sheng -= pq.top();
                                pq.pop();
                                ++ans;
                            }
                            else{
                                cout << ans;
                                return 0;
                            }
                        }
                        cout << ans;
                        return 0;
                    }
                    cout << ans;
                    return 0;
                }
            }
            if (sheng > 0)
            {
                if (sheng >= miny)
                {
                    cout << ans+1;
                    return 0;
                }
            }
            cout << ans;
            return 0;
        }
        else{
            while (!pq.empty())
            {
                long long h = pq.top();
                if (h <= minx)
                {
                    if (sheng >= h)
                    {
                        sheng -= h;
                        ++ans;
                        pq.pop();
                    }
                    else
                    {
                        cout << ans;
                        return 0;
                    }
                }
                else{
                    if (sheng >= minx)
                    {
                        sheng -= minx;
                        ++ans;
                        while (!pq.empty())
                        {
                            if (sheng >= pq.top())
                            {
                                if (minuse == pq.top()) pq.push(pq.top());
                                sheng -= pq.top();
                                pq.pop();
                                ++ans;
                            }
                            else{
                                cout << ans;
                                return 0;
                            }
                        }
                        cout << ans;
                        return 0;
                    }
                    cout << ans;
                    return 0;
                }
            }
            if (sheng > 0)
            {
                if (sheng >= miny)
                {
                    cout << ans+1;
                    return 0;
                }
            }
            cout << ans;
            return 0;
        }
    }




    return 0;
}
