#include<bits/stdc++.h>
using namespace std;
const long long minn=0x8000000000000000;
inline long long read()
{
    bool flag=false;
    char c=getchar();
    while (!isdigit(c))
    {
        if (c==45)
            flag=true;
        c=getchar();
    }
    long long ans=0;
    while (isdigit(c))
        ans=ans*10+c-48,c=getchar();
    return flag?-ans:ans;
}
long long sum[50001],maxn[50001];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n=read();
    for (int i=1;i<=n;++i)
        sum[i]=sum[i-1]+read();
    int q=read();
    while (q--)
    {
        const int L=read(),R=read();
        unsigned long long ans=0;
        for (int i=1;i<=n;++i)
            maxn[i]=minn;
        for (int i=L;i<=R;++i)
        {
            for (int j=1;j<=n;++j)
            {
                const long long w=sum[j+i-1]-sum[j-1];
                for (int k=j;k<=j+i-1;++k)
                    if (w>maxn[k])
                        maxn[k]=w;
            }
        }
        for (int i=1;i<=n;++i)
            ans^=maxn[i]*i;
        printf("%llu\n",ans);
    }
    return 0;
}