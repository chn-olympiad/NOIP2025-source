#include <iostream>
#include <algorithm>
#define LL long long
#define N 100005
using namespace std;

int n,ans,ans1;
LL m,m1;
struct candy
{
    int x;
    int y;
    int s;
}a[N];

bool cmp(candy x, candy y)
{
    return x.s<y.s;
}

bool cmp1(candy x, candy y)
{
    return x.x<y.x;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1; i<=n; ++i)
    {
        cin>>a[i].x>>a[i].y;
        a[i].s=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    //for(int i=1; i<=n; i++)
    //    cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].s<<endl;
    int i=1;
    while(i<=n && m>0)
    {
        if(m>=a[i].s)
        {
            ans+=2*(m/a[i].s);
            m%=a[i].s;
        }
        else
        {
            ans1=ans-1;
            m1=m+a[i].y;
            a[i].s=0;
            break;
        }
    }
    sort(a+1,a+1+n,cmp1);
    i=1;
    while(i<=n && m>0)
    {
        if(m>=a[i].x)
        {
            ++ans;
            m-=a[i].x;
            ++i;
        }
        else
        {
            break;
        }
    }
    i=1;
    while(i<=n && m1>0)
    {
        if(a[i].s==0)
        {
            ++i;
        }
        if(m1>=a[i].x)
        {
            ++ans1;
            m1-=a[i].x;
            ++i;
        }
        else
        {
            break;
        }
    }
    cout<<max(ans,ans1)<<endl;;
    return 0;
}
