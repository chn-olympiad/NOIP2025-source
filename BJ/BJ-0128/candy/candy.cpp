#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+10;
const int inf=1e18;
int n,m,ans;
struct Node{
    int val,tp,id;
}a[N<<1];

bool cmp(Node x,Node y)
{
    int xx=x.val*y.tp,yy=y.val*x.tp;
    if(xx==yy)
        return x.id<y.id;
    return xx<yy;
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        int x,y;
        scanf("%lld%lld",&x,&y);
        a[i*2-1].tp=1,a[i*2-1].val=x,a[i*2-1].id=i*2-1;
        a[i*2].tp=2,a[i*2].val=x+y,a[i*2].id=i*2;
    }
    n*=2;
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++)
    {
        if(m>=a[i].val)
        {
            if(a[i].tp==1)
                ans++,m-=a[i].val;
            else
            {
                ans+=(m/a[i].val)*a[i].tp;
                m%=a[i].val;
            }
        }
        else
        {
            Node xx,yy,zz;
            xx.val=0;
            yy.val=inf;
            zz.val=inf;
            for(int j=1;j<i;j++)
            {
                if(a[j].tp==1 && (a[j].val>xx.val))
                    xx=a[j];
            }
            for(int j=1;j<=n;j++)
            {
                if(a[j].tp==2 && (a[j].val<yy.val))
                    yy=a[j];
            }
            for(int j=i;j<=n;j++)
            {
                if(a[j].tp==1 && (a[j].val<zz.val))
                    zz=a[j];
            }
            if((xx.val==0) || (yy.val==inf))
                break;
            if((m+xx.val)>=yy.val)
                ans++,m=m+xx.val-yy.val;
            if(m>=zz.val)
                ans++;
            break;
        }
    }
    printf("%lld",ans);
    return 0;
}
