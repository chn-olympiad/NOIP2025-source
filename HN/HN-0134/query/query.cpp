#include<bits/stdc++.h>
using namespace std;
int read()
{
    int x=0;
    bool f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            f=0;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return f?x:-x;
}
const long long inf=1e15;
int n,q,L,R;
long long a[51000],k[51000],sum[51000];
unsigned long long Pk[51000],Pans;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int l,r;
    unsigned long long i;
    n=read();
    for(i=1;i<=n;i++)
    {
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }
    q=read();
    while(q)
    {
        q--;
        L=read();
        R=read();
        Pans=0;
        for(i=1;i<=n;i++)
            k[i]=-inf;
        for(i=1;i<=n;i++)
        {
            for(l=1;l<=i;l++)
            {
                for(r=i;r<=n;r++)
                {
                    if(r-l+1<L||r-l+1>R)
                        continue;
                    k[i]=max(k[i],sum[r]-sum[l-1]);
                }
            }
            Pk[i]=k[i];
            Pans^=i*Pk[i];
        }
        cout<<Pans<<'\n';
    }
    return 0;
}
