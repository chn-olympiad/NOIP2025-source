#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long mm;
long long summ=0;
long long xi,yi;
struct pairr
{
    int s;
    double v;
}tt[200007];
bool cmp(pairr aa,pairr bb)
{
    return aa.v<bb.v;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    mm=m;
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&xi,&yi);
        tt[i*2-1].s=1;
        tt[i*2-1].v=xi;
        tt[i*2].s=2;
        tt[i*2].v=double(xi+yi)/2;
    }
    n=n*2;
    sort(tt+1,tt+n+1,cmp);
    int i=1;
    long long ss;
    long long si=0;
    while(1)
    {
        if(tt[i].s==1)
        {
            summ++;
            mm-=tt[i].v;
            si=tt[i].v;
        }
        else{
            ss=tt[i].v*2;
            break;
        }
        i++;
    }
    while(tt[i].s==2&&i<=n)
    {
        i++;
    }
    long long sk=tt[i].v;
    if(i==n+1) sk=1e18+1;
    summ=summ+(mm/ss)*2;
    mm=mm%ss;
    if(mm>=sk)
    {
        summ++;
    }
    else
    if(mm+si>=ss)
    {
        summ++;
    }
    printf("%lld",summ);
    return 0;
}
