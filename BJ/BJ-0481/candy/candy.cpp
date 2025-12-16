#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
priority_queue<int, vector<int>, greater<int> > pq;
int sum[N];
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m, min2 = 2e9;
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        int x, y;
        cin >> x >> y;
        if(x + y < min2)
            min2 = x + y;
        pq.push(x);
    }
    int t = 0;
    while(!pq.empty())
    {
        sum[++t] = pq.top();
        pq.pop();
    }
    int ans = m / min2 * 2;
    for(int i = 1;i <= n;i++)
    {
        sum[i] = sum[i - 1] + sum[i];
        ans = max(ans, (m - sum[i]) / min2 * 2 + i);
    }
    cout << ans << '\n';
    return 0;
}