#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10;
ll n,m,tot=0;
struct node{
    ll p1,p2;
    ll sum;
    bool flag=0;
}a[N];
bool cmp(node a,node b)
{
    return a.p1<b.p1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll minn=1e9+10,mini;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i].p1>>a[i].p2;
        a[i].sum=a[i].p1+a[i].p2;
        if(a[i].sum<minn)
        {
            mini=i;
            minn=a[i].sum;
        }
    }
    a[mini].flag=1;
    tot+=(m/minn)*2;
    m=m%minn;
    ll tot1=tot,tot2=tot-1,m1=m,m2=m+a[mini].p2;
    sort(a+1,a+n+1,cmp);

    for(ll i=1;i<=n;i++)
    {
        if(m1<a[i].p1)
            break;
        if(a[i].p1<=m1)
        {
            m1-=a[i].p1;
            tot1++;
        }

    }
    for(ll i=1;i<=n;i++)
    {
        if(m2<a[i].p1)
            break;
        if(!a[i].flag)
        {
            if(a[i].p1<=m2)
            {
                m2-=a[i].p1;
                tot2++;
            }
        }

    }
    cout<<max(tot1,tot2);
    return 0;
}
