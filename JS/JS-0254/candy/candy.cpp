#include<bits/stdc++.h>
using namespace std;
struct candy
{
    long long p[2],sum,con=0;
}a[100005],b[100005];
bool cmp1(candy p,candy q)
{
    return p.sum<q.sum;
}
bool cmp2(candy a,candy b)
{
    return a.p[a.con]<b.p[b.con];
}
long long n,m,ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int d=1;
    for(int i=1;i<=n;i++)
    {
        long long pp,qq;
        //cin>>pp>>qq;
        scanf("%lld",&pp);
        scanf("%lld",&qq);
        b[i].p[0]=pp;
        b[i].p[1]=qq;
        b[i].sum=pp+qq;
    }
    sort(b+1,b+n+1,cmp1);
    long long flag=b[1].sum;
    for(int i=1;i<=n;i++)
    {
        if(b[i].p[0]<flag)
        {
            a[d]=b[i];
            d++;
        }
    }
    while(m>0)
    {
        sort(a+1,a+d,cmp2);
        if(m<a[1].p[a[1].con])
        {
            break;
        }
        else if(a[1].p[a[1].con]>=flag/2)
        {
            break;
        }
        else
        {
            m-=a[1].p[a[1].con];
            a[1].con=a[1].con^1;
            ans++;
        }
    }
    sort(a+1,a+d,cmp1);
    ans=ans+(m/a[1].sum)*2;
    m=m%a[1].sum;
    while(m>0)
    {
        sort(a+1,a+d,cmp2);
        if(m<a[1].p[a[1].con])
        {
            break;
        }
        else
        {
            m-=a[1].p[a[1].con];
            a[1].con=a[1].con^1;
            ans++;
        }
    }
    cout<<ans;
}