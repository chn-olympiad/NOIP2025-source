#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
long long n,m,b,s,ss,xb,max1=0,a,min1=100010;
struct node
{
    long long x,y,xy,xy1,slx,sly,slxy;
}can[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++)
    {
        cin>>can[i].x>>can[i].y;
        can[i].xy=can[i].x+can[i].y;
        if(can[i].xy<min1)
            min1=can[i].xy;
    }
    bool ff=0;
    for(long long i=1;i<=n;i++)
    {
        a=m;
        while(a>=0)
        {
            if(a-can[i].x>=0)
            {
                a-=can[i].x;
                can[i].slx++;
            }
            else
            break;
            if(a-can[i].y>=0)
            {
                a-=can[i].y;
                can[i].sly++;
            }
            else
            break;
        }
        if(a>0)
        {
            ff=1;
        }
    }
    for(long long i=1;i<=n;i++)
    {
        can[i].xy1=can[i].slx+can[i].sly;
        if(can[i].xy1>max1)
            max1=can[i].xy1;
    }
    bool f=0;
    for(long long i=1;i<=n;i++)
    {
        if(can[i].slx>can[i].sly&&can[i].slx+can[i].sly==max1&&can[i].x+can[i].y==min1)
        {
            can[i].slx--;
            b=can[i].x;
            xb=i;
            for(long long j=1;j<=n;j++)
            {
                for(long long k=j;k<=n;k++)
                {
                    if(can[j].x+can[k].x)
                    f=1;
                }
            }
        }
    }
    if(f==1)
    {
        for(long long i=1;i<=n;i++)
        {
            for(long long j=i;j<=n;j++)
            {
                if(can[i].x>can[j].x)
                {
                    swap(can[i].x,can[j].x);
                }
            }
        }
        for(long long i=1;i<=n;i++)
        {
            if(b-can[i].x>=0)
            {
                b-=can[i].x;
                s++;
            }
        }
    }
    if(f==0&&ff==1)
    {
        for(long long i=1;i<=n;i++)
        {
            for(long long j=i;j<=n;j++)
            {
                if(can[i].x>can[j].x)
                {
                    swap(can[i].x,can[j].x);
                }
            }
        }
        for(long long i=1;i<=n;i++)
        {
            if(a-can[i].x>=0)
            {
                b-=can[i].x;
                ss++;
            }
        }
    }
    if(f==1)
    cout<<can[xb].slx+can[xb].sly+s;
    else
    {
        cout<<max1+ss;
    }
    return 0;
}
