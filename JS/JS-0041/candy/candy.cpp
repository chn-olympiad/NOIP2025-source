#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=100010,INF=INT_MAX;
int n;
LL m;
int x[N],y[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int mn2=INF;
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&x[i],&y[i]);
        mn2=min(mn2,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    LL res1=0;
    LL bm=m;
    if(m>=x[1])
    {
        m-=x[1];
        res1++;
    }
    for(int i=2;i+1<=n;i+=2)
    {
        if(x[i]+x[i+1]<mn2)
        {
            if(m>=x[i]+x[i+1])
            {
                m-=x[i]+x[i+1];
                res1+=2;
            }
        }
    }
    res1+=m/mn2*2;
    LL res2=0;
    m=bm;
    for(int i=1;i+1<=n;i+=2)
    {
        if(x[i]+x[i+1]<mn2)
        {
            if(m>=x[i]+x[i+1])
            {
                m-=x[i]+x[i+1];
                res2+=2;
            }
        }
    }
    res2+=m/mn2*2;
    printf("%lld\n",max(res1,res2));
    return 0;
}
