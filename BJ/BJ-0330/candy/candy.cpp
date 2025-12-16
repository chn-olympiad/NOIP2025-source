#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,mm,ans;
int x[100005];
int y[100005];
int sum[100005];
bool now[100005];
struct pai1
{
    ll v,id;
};
pai1 xx[100005];
bool cmp(pai1 a,pai1 b)
{
    return a.v<b.v;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&x[i],&y[i]);
        sum[i]=x[i]+y[i];
        xx[i].id=i;
        xx[i].v=x[i];
    }
    int minsum=0x3f3f3f3f,minid;
    for(int i=1;i<=n;i++)
    {
        if(sum[i]<minsum)
            minsum=sum[i],minid=i;
    }
    xx[minid].v=0x3f3f3f3f;
    sort(xx+1,xx+1+n,cmp);
    if(m>=minsum)
    {
        int xsum=0;
        for(int i=1;i<=n-1;i++)
        {
            if(xx[i].v<=minsum/2)
                xsum++;
            else
                break;
        }
        xsum=xsum/2*2;
        for(int i=1;i<=xsum;i++)
        {
            if(mm+xx[i].v>m)
            {
                break;
            }
            mm+=xx[i].v;
            ans++;
            now[xx[i].id]=1;
        }
        ans+=2*((m-mm)/minsum);
        mm+=((m-mm)/minsum)*minsum;
        if(mm<m)
        {

            ll zz=1,zhi;
            while(1)
            {
                for(int i=2;i<=n;i++)
                {
                    if(now[i]==0&&now[zz]==0&&x[i]<x[zz])
                        zz=i;
                    else if(now[i]==1&&now[zz]==0&&y[i]<x[zz])
                        zz=i;
                    else if(now[i]==0&&now[zz]==1&&x[i]<y[zz])
                        zz=i;
                    else if(now[i]==1&&now[zz]==1&&y[i]<y[zz])
                        zz=i;

                }
                if(now[zz]==1)
                    zhi=y[zz];
                if(now[zz]==0)
                    zhi=x[zz];
                if(mm+zhi<m)
                {
                    ans++;
                    mm+=zhi;
                }
                else if(mm+zhi==m)
                {
                    ans++;
                    break;
                }
                else
                {
                    break;
                }
                if(now[zz]==1)
                    now[zz]=0;
                else
                    now[zz]=1;
            }
        }
    }
    else
    {
        int zz=1;
        while(1)
        {
            mm+=xx[zz].v;
            if(mm>m)
            {
                break;
            }
            ans++;
            zz++;
            if(zz>n)
                break;
        }
    }
    printf("%lld",ans);
    return 0;
}
