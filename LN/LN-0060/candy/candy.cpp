#include<bits/stdc++.h>
using namespace std;
#define LL long long
struct node
{
    LL fir;
    bool bio;
}a[100005];
LL n,m;
LL xx,yy;
LL minn=1e10+1;
int whoo;
LL ans;
LL anss;
bool flag;
int cmp(node x,node y)
{
    return x.fir<y.fir;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        LL x,y;
        scanf("%lld%lld",&x,&y);
        a[i].fir=x;
        if(((x+y)<minn)||((x+y)==minn&&xx<x))
        {
            minn=x+y;
            xx=x;
            yy=y;
            whoo=i;
        }
    }
    a[whoo].bio=1;
    sort(a+1,a+n+1,cmp);
    /*for(int i=1;i<=n;i++)
    {
        printf("%lld %d\n",a[i].fir,a[i].bio);
    }*/
    for(int i=1;i<=n;i++)
    {
        if(a[i].bio==1)
        {
            whoo=i;
            break;
        }
    }
    //printf("%lld ",yy);
    //printf("%lld ",minn);
    for(int i=1;i<=n+1;i++)
    {
        if(a[i].fir<=(minn/2)&&i<=n)
        {
            if((m-a[i].fir)<0)
            {
                break;
            }
            else
            {
                if(whoo==i)
                flag=1;
                m-=a[i].fir;
                ans++;
            }
        }
        else
        {
            //printf("%lld ",m);
            LL q=m/minn;
            //printf("%lld ",q);
            ans+=q*2;
            m=m%minn;
            //printf("%lld ",m);
            if(flag==0)
            {
                if(m>=a[whoo].fir)
                {
                    ans++;
                }
            }
            else
            {
                if(m>=(minn-a[whoo].fir))
                {
                    ans++;
                }
            }
            break;
        }
    }
    printf("%lld",ans);
    return 0;
}
