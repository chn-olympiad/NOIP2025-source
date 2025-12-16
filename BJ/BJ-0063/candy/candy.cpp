#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn = 1e6+5;
ll n,m,ans;
struct pri
{
    ll ind;
    ll x;
    ll y;
    ll quan;
}a[maxn];
bool cmp1(pri a,pri b)
{
    return a.quan<b.quan;
}
bool cmp2(pri a,pri b)
{
    return a.x<b.x;
}
int main()
{
    ans = 0;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i<=n;i++)
    {
        cin >> a[i].x >> a[i].y;
        a[i].quan = a[i].x+a[i].y;
        a[i].ind = i;
    }
    sort(a+1,a+n+1,cmp1);
    ans+=m/a[1].quan*2;
    m -= ans/2*a[1].quan;
    sort(a+1,a+n+1,cmp2);
    for(int i = 1;i<=n;i++)
    {
        if(m<=0) break;
        if(m>=a[i].x)
        {
            ans += 1;
            m-=a[i].x;
        }
        else continue;
    }
    cout << ans;
    return 0;
}
