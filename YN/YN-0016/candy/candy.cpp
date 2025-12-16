#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;

int n;
long long ty,tx;
long long m,x[100010],y[100010],ans=0,c[100010],mn=0x3fffffff,xm=0x3fffffff;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int f=1,fl=1;
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&x[i],&y[i]);
        c[i]=x[i]+y[i];
        if(c[i]==mn&&x[i]<tx)
        {
            tx=x[i];
            ty=y[i];
        }
        if(c[i]<mn)
        {
            mn=c[i];
            ty=y[i];
            tx=x[i];
        }

        xm=min(x[i],xm);
        if(x[i]!=y[i])
            f=0;
        if(x[i]<y[i])
            fl=0;
    }

    if(f)
    {
        mn>>=1;
        ans=m/mn;

    }
    else if(fl)
    {
        ans=m/mn*2;
        m=m%mn;
        if(m>=xm)ans++;
    }
    else
    {
        if(ty>=tx)
        {
            sort(x+1,x+1+n);
            for(int i=1;i<=n;i++)
            {
                if(x[i]+tx>=mn)break;
                if(m>=x[i])
                    ans++;
                m-=x[i];
                if(m<=0)break;
            }
            if(m>=ty)
            {
                ans++;
                m-=ty;
            }
            ans+=m/mn*2;
            m%=mn;
            if(m>=tx)ans++;
        }
        else
        {
            sort(x+1,x+1+n);
            for(int i=1;i<=n;i++)
            {
                if(x[i]+x[i+1]>=mn)break;
                if(m>=x[i])
                    ans++;
                m-=x[i];
                if(m<=0)break;
            }
            if(m>0)
            {
                ans+=m/mn*2;
                m%=mn;
                if(m>=tx)ans++;
            }
        }
    }
    printf("%lld",ans);
    return 0;
}
