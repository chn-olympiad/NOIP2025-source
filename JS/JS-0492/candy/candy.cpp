#include<bits/stdc++.h>
using namespace std;
struct typ
{
    long long x,y,s;
}a[100005];
bool cmp(typ x,typ y)
{
    return x.x<y.x;
}
bool cmps(typ x,typ y)
{
    return x.s<y.s;
}
long long n,m,sum;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].s=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmps);
    int k=1;
    while(m>=a[k].s)
    {
        sum+=m/a[k].s*2;
        m=m%a[k].s;
        k++;
    }
    sort(a+1,a+n+1,cmp);
    k=1;
    while(m>=a[k].x)
    {
        sum++;
        m-=a[k].x;
        k++;
    }
    cout<<sum;
    return 0;
}
