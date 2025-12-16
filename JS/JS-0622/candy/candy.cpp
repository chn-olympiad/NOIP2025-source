#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define db double
using namespace std;
struct Candy
{
    int x,y;
    int id;
}a[100005];
bool cmp(Candy s,Candy t)
{
    return s.x < t.x;
}
ll sum[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    int mn = INT_MAX,id = 0;
    for (int i = 1;i <= n;i++)
    {
        scanf("%d%d",&a[i].x,&a[i].y);
        a[i].id = i;
        if (a[i].x + a[i].y < mn)
        {
            mn = a[i].x + a[i].y;
            id = i;
        }
        else if (a[i].x + a[i].y == mn)
        {
            if (a[id].x < a[i].x)
            {
                id = i;
            }
        }
    }
    ll ans = m / mn * 2;
    m %= mn;
    int ty = a[id].y;
    ll T = ans;
    sort(a + 1,a + n + 1,cmp);
    //cout << ans << endl;
    for (int i = 1;i <= n;i++)
    {
        sum[i] = sum[i - 1] + a[i].x;
        ll t = T;
        if (sum[i] <= m)
        {
            t += i;
        }
        else
        {
            ll d = sum[i] - m;
            ll tmp = d / mn * 2;
            d %= mn;
            if (d > 0 && d <= ty)
            {
                tmp++;
            }
            else if (d > ty)
            {
                tmp += 2;
            }
            t = t - tmp + i;
            //cout << tmp << endl;
        }
        ans = max(ans,t);
        //cout << ans << " " << t << endl;
    }
    printf("%lld\n",ans);
    return 0;
}
