#include<cstdio>
#include<algorithm>
using namespace std;
long long x[100010],y[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    scanf("%lld%lld",&n,&m);
    for(int i=0;i<n;i++)
    {
        scanf("%lld%lld",&x[i],&y[i]);
        y[i]+=x[i];
    }
    sort(x,x+n);
    sort(y,y+n);
    long long ans=0;
    for(int i=0,j=0;i<n||j<n;)
    {
        //printf("%d %d\n",i,j);
        if(i<n&&j<n)
        {
            if(x[i]*2<=y[j])
            {
                if(m<x[i])
                {
                    printf("%lld",ans);
                    return 0;
                }
                ans++;
                m-=x[i];
                i++;
            }
            else
            {
                ans+=m/y[j]*2;
                m-=m/y[j]*y[j];
                j++;
            }
        }
        else if(j<n)
        {
            ans+=m/y[j]*2;
            m-=m/y[j]*y[j];
            j++;
        }
        else
        {
            if(m<x[i])
            {
                printf("%lld",ans);
                return 0;
            }
            ans++;
            m-=x[i];
            i++;
        }
    }
    printf("%lld",ans);
    return 0;
}
