#include<bits/stdc++.h>
#define int long long
using namespace std;
int re()
{
    int f = 1, num = 0;
    char c;
    c = getchar();
    while(c <'0' || c > '9')
    {
        if(c == '-')f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        num = num * 10;
        num +=c - '0';
        c = getchar();
    }
    return num * f;
}
priority_queue <pair<int, int>> q;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m, ans = 0;
    n = re();
    m = re();
    for(int i = 1; i <= n; i++)
    {
        int a, b;
        a = re();
        b = re();
        q.push({-a * 2,1});
        q.push({-(a + b),2});
    }
    int l = 0,rm = -1,tm=-1;
    while(1)
    {
        if(q.empty())break;
        pair<int,int> p = q.top();

        if(l == 1)
        {
            if(rm == -1)break;
            if(tm == -1)
            {
                while(!q.empty())
                {

                    if(q.top().second == 2)break;
                    q.pop();
                }
                if(q.empty())break;
                tm = -q.top().first;
            }
            if(m + rm >= tm)ans++;
            break;
        }
        if(p.second == 1)
        {
            if(m < ((-p.first)/2))
            {
                l = 1;
                continue;
            }
            ans +=1;
            m -= ((-p.first) / 2);
            rm = (-p.first) / 2;
        }
        else
        {
            if(m / (-p.first) == 0)
            {
                l = 1;
                continue;
            }
            ans += 2 * (m / (-p.first));
            m -= ((-p.first) * (m / (-p.first)));
            if(tm == -1)tm = -p.first;
        }
        q.pop();
    }
    cout << ans << endl;
}
