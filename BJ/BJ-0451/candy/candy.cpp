#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m;
int m2;
int ans1, ans2;
struct Node
{
    int x, y, sum;
    bool operator<(const Node& qwq)const
    {
        return sum < qwq.sum;
    }
} t[100005];
priority_queue<int, vector<int>, greater<int> > q, q2;
int f[100005];
int aknoip = 0;

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    m2 = m;
    for(int i = 1; i <= n; i++)
    {
        cin >> t[i].x >> t[i].y;
        t[i].sum = t[i].x + t[i].y;
        q.push(t[i].x);
        q2.push(t[i].x);
    }
    sort(t + 1, t + n + 1);
    int tmp = m / t[1].sum;
    m %= t[1].sum;
    ans1 += tmp * 2;
    ans2 = ans1 - 1;
    m2 = m + t[1].y;
    while(q.size())
    {
        auto t = q.top();
        q.pop();
        m -= t;
        ans1++;
        if(m < 0)
        {
            aknoip = max(aknoip, ans1 - 1);
            break;
        }
    }
    while(q2.size())
    {
        auto t = q2.top();
        q2.pop();
        m2 -= t;
        ans2++;
        if(m2 < 0)
        {
            aknoip = max(aknoip, ans2 - 1);
            break;
        }
    }
    cout << aknoip;

    return 0;
}