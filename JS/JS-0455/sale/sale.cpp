#include<bits/stdc++.h>
using namespace std;
int c,t;
long long tt[5007];
int m,n;
int nn;
long long summ;
long long mod=998244353;
void doit16()
{
    summ=1;
    long long numm=2;
    while(nn)
    {
        if(nn%2)
        {
            summ=(summ*numm)%mod;

        }
        nn=nn/2;
        numm=(numm*numm)%mod;
    }
    summ=summ%mod;
}
long long doitm(int ni)
{
    long long snum=1;
    long long numm=2;
    while(ni)
    {
        if(ni%2)
        {
            snum=(snum*numm)%mod;

        }
        ni=ni/2;
        numm=(numm*numm)%mod;
    }
    snum=snum%mod;
    return snum;
}
bool cmp1(long long aa,long long bb)
{
    return aa<bb;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    if(c==16)
    {
        for(int it=1;it<=t;it++)
        {
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++)
            {
                scanf("%lld",&tt[i]);
            }
            nn=n;
            doit16();
            printf("%lld\n",summ);
        }

    }
    else
    if(c==17||c==0)
    {
        for(int it=1;it<=t;it++)
        {
            scanf("%d%d",&n,&m);
            long long smin=0x3f3f3f3f,ssmin=0x3f3f3f40;
            nn=n;
            for(int i=1;i<=n;i++)
            {
                scanf("%lld",&tt[i]);
                if(tt[i]<smin)
                {
                    ssmin=smin;
                    smin=tt[i];
                }
                else
                    if(tt[i]<ssmin)
                {
                    ssmin=tt[i];
                }

            }
            doit16();
            if(smin*2>ssmin&&smin!=ssmin)
            {
                summ--;
                //summ=(summ+mod-1)%mod;
            }
            printf("%lld\n",summ);
        }

    }
    return 0;
}
