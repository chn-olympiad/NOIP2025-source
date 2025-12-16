#include <bits/stdc++.h>
using namespace std;
struct node
{
    int pos,group,v,w;
    double num;
    bool operator < (const node k) const
    {
        return num > k.num;
    }
};
priority_queue<node> q;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n,a[100002][2]={0};
    long long m,ans = 0;
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
    {
        cin >> a[i][0];
        q.push({0,i,a[i][0],1,1.0*a[i][0]});
        cin >> a[i][1];
        q.push({1,i,a[i][1]+a[i][0],2,1.0*(a[i][1]+a[i][0])/2});
    }
    while (!q.empty() && m > 0)
    {
        while (!q.empty() && q.top().v > m) q.pop();
        auto[pos,group,v,w,num] = q.top();
        if (!q.empty() && q.top().w == 2)
        {
            //cout << v << ' ';
            ans += (m/v)*2;
            m -= m/v*v;
        }
        else if (!q.empty() && q.top().w == 1)
        {
            //cout << v << ' ';
            ans += 1;
            m -= v;
            q.pop();
            q.push({pos^1,group,a[group][pos^1],1,1.0*a[group][pos^1]});
        }
    }
    cout << ans;
    return 0;
}
