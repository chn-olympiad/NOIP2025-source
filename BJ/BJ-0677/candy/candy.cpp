#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
    int x, y;
    int sum=0;
} a[100005];
bool cmp(node x, node y)
{
    return x.sum < y.sum;
}
bool cmp2(node x, node y)
{
    return x.x < y.x;
}
signed main()
{
    freopen("candy.in","r", stdin);
    freopen("candy.out","w",stdout);
    int n, m;
    cin >> n >> m;
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    int ans = m / a[1].sum;
    m -= ans * a[1].sum;
    ans *= 2;
    sort(a + 1, a + n + 1, cmp2);
    for(int i = 1; i <= n;i++)
    {
        if(a[i].x <= m)
        {
            ans++;
            m-=a[i].x;
        }
        else
        {
            break;
        }
    }
    cout << ans << endl;
    return 0;
}
