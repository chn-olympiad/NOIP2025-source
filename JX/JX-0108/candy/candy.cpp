#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll n,m,ans,tans,minx=0x3f3f3f3f,num;
struct node{
    ll x,y;
    ll sum;
}a[N];
ll qread()
{
    ll x=0;
    int f=1;
    char c=getchar();
    while(!isdigit(c))
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(isdigit(c))
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
bool cmp(node a,node b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=qread();
    m=qread();
    num=m;
    for(int i=1;i<=n;i++)
    {
        a[i].x=qread();
        a[i].y=qread();
        a[i].sum=a[i].x+a[i].y;
        minx=min(minx,a[i].sum);
    }
    sort(a+1,a+1+n,cmp);
    ans=m/minx;
    ans*=2;
    m=m%minx;
    tans=ans-2;
    num=m+minx;
    for(int i=1;i<=n;i++)
    {
        if(m-a[i].x>=0)
        {
            m=m-a[i].x;
            ans++;
            if(a[i].y<=a[i+1].x)
            {
                if(m-a[i].y>=0)
                {
                    m-=a[i].y;
                    ans++;
                }
            }
        }
        if(m<=0)
            break;
    }
    for(int i=1;i<=n;i++)
    {
        if(num-a[i].x>=0)
        {
            num=num-a[i].x;
            tans++;
            if(a[i].y<=a[i+1].x)
            {
                if(num-a[i].y>=0)
                {
                    num-=a[i].y;
                    tans++;
                }
            }
        }
        if(num<=0)
            break;
    }
    printf("%lld",max(ans,tans));
    return 0;
}
