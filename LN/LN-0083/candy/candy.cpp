#include <bits/stdc++.h>
#define int long long
using namespace std;
struct candy
{
    int a1,a2;
}a[100010];
int n,m,ans;
int am[100010],ammin=LLONG_MAX,x=LLONG_MIN,pamin;
bool A()
{
    for(int i=1;i<=n;i++)
    {
        if(a[i].a1!=a[i].a2)
            return 0;
    }
    return 1;
}
bool cmp(candy x,candy y)
{
    return x.a1<y.a1;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].a1>>a[i].a2;
        am[i]=a[i].a1+a[i].a2;//平均价格的二倍，先把比它价格低的羊毛薅完再一直买他

    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        if(am[i]<=ammin&&a[i].a1>x)
        {
            pamin=i;
            ammin=am[i];
            x=a[i].a1;
        }
    }

    if(n==1)
    {
        ans=2*m/(a[1].a1+a[1].a2);
        m-=ans*(a[1].a1+a[1].a2)/2;
        if(m>=a[1].a1)
            ans++;
        cout<<ans;
        return 0;
    }
    if(A())
    {
        int amin=LLONG_MAX;
        for(int i=1;i<=n;i++)
        {
        amin=min(amin,a[i].a1);
    }
        ans=m/amin;
        cout<<ans;
        return 0;
    }


    for(int i=1;i<=n;i++)
    {
        if(i==pamin)
            continue;
        if(2*a[i].a1<=ammin&&m>=a[i].a1)//薅羊毛
        {
            m-=a[i].a1;
            ans++;
        }
    }


    if(m>=ammin)
    {
        ans+=m*2/ammin;
        m-=ans*ammin/2;
    }
    if(m>=a[pamin].a1)
        ans++;
    cout<<ans;
    return 0;
}
