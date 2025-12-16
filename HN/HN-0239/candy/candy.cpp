#include<iostream>
using namespace std;
const long long N = 1e5+1;
long long a[N],b[N];
long long n,m,maxx;
long long f[N];
void dfs(long long x,long long y)
{
    maxx=max(maxx,y);
    if(x==m) return;
    //cout<<x<<" "<<y<<endl;
    for(long long i=1;i<=n;i++) 
    {
        if(!f[i]) 
        {
            if(x+a[i]<=m)
            {
                f[i]=!f[i];
                dfs(x+a[i],y+1);
            }
        }
        else
        {
            if(x+b[i]<=m)
            {
                f[i]=!f[i];
                dfs(x+b[i],y+1);
            }
        }
    }
    return;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(long long i=1;i<=n;i++)
    {
        scanf("%lld%lld",&a[i],&b[i]);
    }
    dfs(0,0);
    printf("%lld",maxx);
    return 0;
}