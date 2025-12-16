#include<bits/stdc++.h>
using namespace std;
const int N=1e9+5;
long long n,m,a[100005],b[100005],c[100005],maxx,d[100005];
bool p=true,q=true;
void dfs(int q,long long s,long long sum)
{

    for(int i=q;i<=n;i++)
    {
        if(c[i]==0)
        {
            if(s>=a[i])
            {
                c[i]=1;
                dfs(i,s-a[i],sum+1);
                c[i]=0;
            }
        }
        else
        {
            if(s>=b[i])
            {
                c[i]=0;
                dfs(i,s-b[i],sum+1);
                c[i]=1;
            }
        }
    }
    maxx=max(maxx,sum);
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&a[i],&b[i]);
        d[i]=a[i]+b[i];
        if(a[i]!=b[i]) p=false;
        if(a[i]<b[i]) q=false;
    }
    if(p==true)
    {
        sort(a+1,a+n+1);
        printf("%lld",m/a[1]);
        return 0;
    }
    if(q==true)
    {
        sort(d+1,d+n+1);
        maxx+=(m/d[1])*2;
        if(m-maxx*d[1]/2>=a[1]) maxx++;
        printf("%lld",maxx);
        return 0;
    }
    dfs(1,m,0);
    printf("%lld",maxx);
    return 0;
}
