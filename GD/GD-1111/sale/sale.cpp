#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
long long C,T,n,m,a[maxn],c[maxn],ans;
struct xxx
{
    long long x,y,z;
    bool operator > (const xxx o) const
    {
        if(x*o.y==o.x*y)
        {
            if(x==o.x)return z>o.z;
            return x<o.x;
        }
        return x*o.y<o.x*y;
    }
    bool operator < (const xxx o) const
    {
        if(x*o.y==o.x*y)
        {
            if(x==o.x)return z<o.z;
            return x>o.x;
        }
        return x*o.y>o.x*y;
    }
}b[maxn];
void dfs(int x)
{
    if(x>n)
    {
        for(int i=1;i<=n;i++)b[i]={a[i],c[i],i};
        sort(b+1,b+n+1);
        long long s=m,x=0,y,z=0,zz=0;
        for(int i=1;i<=n;i++)
        {
            if(s>=b[i].y)
            {
                s-=b[i].y;
                if(b[i].y==1)
                {
                    z=zz;
                    zz=i;
                }
            }
            else
            {
                if(x==0)
                {
                    x=i;
                    y=s;
                }
            }
        }
        if(y==0)return;
        if(s)z=zz,zz=0;
        if(z==0)return;
        if(b[z].x+b[zz].x<b[x].x)ans--;
        return;
    }
    c[x]=1;
    dfs(x+1);
    c[x]=2;
    dfs(x+1);
}
int main()
{
    // freopen("sale.in","r",stdin);
    // freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>m;
        ans=1<<n;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<"\n";
    }
}