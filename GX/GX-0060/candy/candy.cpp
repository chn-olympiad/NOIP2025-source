# include <bits/stdc++.h>
# define ll long long
using namespace std;
struct candy{ll a;ll b;};
struct candy a[100006];
int vis[100006];
ll mmin = LLONG_MAX;
bool cmp(struct candy a,struct candy b)
{
    return a.a<b.a;
}
int main (void)
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf ("%d %lld",&n,&m);
    for (int i=0;i<n;i++)
    {
        scanf ("%lld %lld",&a[i].a,&a[i].b);
        mmin = min(mmin,a[i].a+a[i].b);
    }
    sort(a,a+n,cmp);
    ll ans=0;
    ll cnt=0;
    ll tot=0;
    int lst=0;
    for (int i=0;i<n;i++)
    {
        tot+=a[i].a;
        cnt++;
        if (tot+a[i+1].a>mmin)
        {
            if (cnt >= 2)
            {
                ans+=cnt;
                m-=tot;
                lst = i+1;
            }
            tot = cnt = 0;
        }
    }
    ans += m/mmin*2;
    m=m%mmin;
    for (int i=lst;i<n;i++)
    {
        m -= a[i].a;
        if (m<0) break;
        ans++;
    }
    printf ("%lld",ans);
    return 0;
}
