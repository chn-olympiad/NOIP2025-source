#include<iostream>
#include<cmath>
#include<iomanip>
#include<vector>
#include<algorithm>
#include<cstdio>
using namespace std;
long long n,m,sum,cnt;
struct node
{
    long long x,y;
}a[100001];
int cmp(node a,node b)
{
    if(a.x==b.x)
    {
        return a.y<b.y;
    }
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        if(a[i].x>=a[i].y)cnt++;
    }

    if(cnt==n)
    {
        long long minn=1e18,tsi=0;
        for(int i=1;i<=n;i++)
        {
            if(a[i].x+a[i].y<=minn)
            {
                minn=a[i].x+a[i].y;
                tsi=i;
            }
        }
        int minnn=1e18;
        for(int i=1;i<=n;i++)
        {
            if(a[i].x<=minnn)
            {
                minnn=a[i].x;
            }
        }
        if(m<minnn)
        {
            cout<<0;
            return 0;
        }
        sum=(m*2)/(a[tsi].y+a[tsi].x);
    }
    else
    {
        long long minn=1e18,tsi=0;
        for(int i=1;i<=n;i++)
        {
            if(a[i].x+a[i].y<=minn)
            {
                minn=a[i].x+a[i].y;
                tsi=i;
            }
        }
        int minnn=1e18;
        for(int i=1;i<=n;i++)
        {
            if(a[i].x<=minnn)
            {
                minnn=a[i].x;
            }
        }
        if(m<minnn)
        {
            cout<<0;
            return 0;
        }
        sum++;
        //cout<<a[tsi].x<<" ";
        m-=a[tsi].x;
        int zs=a[tsi].y;
        a[tsi].y=a[tsi].x;
        a[tsi].x=zs;
        while(m>=0)
        {
            sort(a+1,a+1+n,cmp);
            if(a[1].x<=m)
            {
                sum++;
                //cout<<a[1].x<<" ";
                m-=a[1].x;
                int zs1=a[1].y;
                a[1].y=a[1].x;
                a[1].x=zs1;
            }
            else if(a[1].x>m)
            {
                if(a[1].x-m<=minnn)
                {
                    m+=minnn;
                }
                else
                {
                    break;
                }
            }
        }
    }
    cout<<sum;

    return 0;
}
