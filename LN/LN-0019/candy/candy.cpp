#include <bits/stdc++.h>
using namespace std;
#define int long long
struct node
{
    int a,b;
}a[100010];
int n,m;
bool cmp(node a,node b)
{
    return a.a + a.b < b.a + b.b;
}
bool cmp2(node a,node b)
{
    return a.a < b.a;
}
int ans = 0;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    //cout << n << " " << m << endl;
    for(int i = 1;i <= n;i++)
        cin >> a[i].a >> a[i].b;
    sort(a + 1,a + n + 1,cmp);
    sort(a + 2,a + n + 1,cmp2);
    ans = (m / (a[1].a + a[1].b)) * 2 + ((m % (a[1].a + a[1].b)) >= a[1].a ? 1 : 0);
    int sum = 0;
    for(int i = 2;i <= n;i++)
    {
        sum += a[i].a;
        if(m - sum < 0)
            break;
        int anss = ((m - sum) / (a[1].a + a[1].b)) * 2 + (((m - sum) % (a[1].a + a[1].b)) >= a[1].a ? 1 : 0) + i - 1;
        ans = max(ans,anss);
    }
    cout << ans;
}
