#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct node
{
    int x,y,sum;
    bool buy=0;
}a[100005];
bool cmp1(node x,node y)
{
    return x.x<y.x;
}
bool cmp2(node x,node y)
{
    return x.sum<y.sum;
}
bool cmp3(node x,node y)
{
    if(x.buy!=y.buy)
        return x.buy>y.buy;
    return x.y<y.y;
}
signed main()
{
    //casea:单个排序
    //caseb:总和排序
    //othercase:先买价格低于平均的第一颗，然后再一直买最便宜的
    //MD,假了
    //freopen("candy7.in","r",stdin);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //bool casea=true,caseb=true;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        //casea&=(a[i].x==a[i].y),caseb&=(a[i].x>=a[i].y);
        a[i].sum=a[i].x+a[i].y;
    }
    /*if(casea)
    {
        sort(a+1,a+1+n,cmp1);
        int ans=m/a[1].x;
        cout<<ans;
        return 0;
    }
    if(caseb)
    {
        sort(a+1,a+1+n,cmp2);
        int ans=0;
        while(m>=0)
        {
            ans%2?m-=a[1].y:m-=a[1].x;
            if(m>=0)
                ans++;
        }
        cout<<ans;
        return 0;
    }*/
    bool casea=false;
    int ans=0;
    sort(a+1,a+1+n,cmp2);
    int X=a[1].x,Y=a[1].y;
    a[1].buy=1;
    //cout<<X<<" "<<Y<<endl;
    double avg=(X+Y)/2.0;
    sort(a+1,a+1+n,cmp1);
    int i;
    for(i=1;i<=n;i++)
        if(a[i].x<=(avg)&&m>=a[i].x)
        {
            ans++,m-=a[i].x;
            a[i].buy=1;
            //cout<<a[i].x<<" ";
            if(a[i].x==X&&a[i].y==Y)
            {
                casea=true;
                //break;
            }
        }
        else
            break;
    while(m>=0)
    {
        //casea?m-=X:m-=Y;
        casea?m-=Y:m-=X;
        if(m>=0)
            ans++;//,cout<<(casea?Y:X)<<" ";
        else
        {
            casea?m+=Y:m+=X;
            break;
        }
        casea=!casea;
    }
    for(int i=1;i<=n;i++)
    {
        if(m>=a[i].x&&!a[i].buy&&a[i].x!=X&&a[i].y!=Y)
        {
            ans++,m-=a[i].x;
            a[i].buy=1;
            //cout<<a[i].x<<" ";
        }
    }
    sort(a+1,a+1+n,cmp3);
    for(int i=1;i<=n;i++)
    {
        if(a[i].buy&&m>=a[i].y&&a[i].x!=X&&a[i].y!=Y)
        {
            ans++;
            m-=a[i].y;
            a[i].buy=0;
            //cout<<a[i].y<<" ";
        }
    }

    for(int i=1;i<=n;i++)
    {
        if(m>=a[i].x&&!a[i].buy&&a[i].x!=X&&a[i].y!=Y)
        {
            ans++,m-=a[i].x;
            a[i].buy=1;
            //cout<<a[i].x<<" ";
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(a[i].buy&&m>=a[i].y&&a[i].x!=X&&a[i].y!=Y)
        {
            ans++;
            m-=a[i].y;
            a[i].buy=0;
            //cout<<a[i].y<<" ";
        }
    }

    //cout<<endl;
    cout<<ans;
    return 0;
}
