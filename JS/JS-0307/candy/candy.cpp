#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long cnt;
long long m,MIN=3e9,mx,my;
struct node{
    long long x,y;
    bool operator<(const node t)const
    {
        if(x!=t.x)
            return x<t.x;
        return (x+y)<(t.x+t.y);
    }
}a[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        if(a[i].x+a[i].y<MIN)
        {
            MIN=a[i].x+a[i].y;
            mx=a[i].x,my=a[i].y;
        }else if(a[i].x+a[i].y==MIN)
        {
            if(a[i].y<my)
            {
                mx=a[i].x;
                my=a[i].y;
            }
        }
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++)
    {
        if(2*a[i].x<=MIN)
        {
            cnt++;
            m-=a[i].x;
        }else   
            break;
    }
    cnt+=((m/MIN)*2);
    m-=((m/MIN)*MIN);
    if(m>=my)
        cnt++;
    printf("%lld\n",cnt);
    return 0;
}