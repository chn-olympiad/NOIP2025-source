#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,x[N],y[N];
long long m,ans;
struct node
{
    long long a;
    long long b;
}c[N];
struct nod
{
    bool id,vis;
    long long bao,liu;
    double u,v;
}d[N];
bool cmp(node xx,node yy)
{
    if (xx.b==yy.b) return xx.a<yy.a;
    return xx.b<yy.b;
}
bool cmp2(nod xx,nod yy)
{
    if (xx.u==yy.u) return xx.v<yy.v;
    return xx.u>yy.u;
}
int main()
{
    #define int long long
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    bool flag=1,check=1;
    cin>>n>>m;
    for (int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if (x[i]!=y[i]) flag=0;
        if (x[i]<y[i]) check=0;
    }
    if (n==1)
    {
        while (1)
        {
            if (m>=x[1])
            {
                m-=x[1];
                ans++;
            }
            else break;
            if (m>=y[1])
            {
                m-=y[1];
                ans++;
            }
            else break;
        }
        cout<<ans;
    }
    else if (flag)
    {
        sort(x+1,x+1+n);
        while (1)
        {
            if (m>=x[1])
            {
                m-=x[1];
                ans++;
            }
            else break;
        }
        cout<<ans;
    }
    else if (check)
    {
        for (int i=1;i<=n;i++)
        {
            c[i].a=x[i];
            c[i].b=1ll*x[i]+y[i];
        }
        sort(c+1,c+1+n,cmp);
        while (1)
        {
            if (m>=c[1].b)
            {
                m-=c[1].b;
                ans+=2;
            }
            else break;
        }
        while (1)
        {
            if (m>=c[1].a)
            {
                m-=c[1].a;
                ans++;
            }
            else break;
        }
        cout<<ans;
    }
    else
    {
        for (int i=1;i<=n;i++)
        {
            if (x[i]<=y[i])
            {
                d[i].id=1;
                d[i].vis=0;
                d[i].u=x[i];
                d[i].v=y[i];
            }
            else
            {
                d[i].id=0;
                d[i].u=d[i].v=1.0*(1ll*x[i]+y[i])/2;
                d[i].bao=x[i];
                d[i].liu=y[i];
            }
        }
        sort(d+1,d+1+n,cmp2);
        for (int i=1;i<=n;i++)
        {
            if (!d[i].id)
            {
                while (1)
                {
                    if (m>=d[i].bao+d[i].liu)
                    {
                        m-=d[i].bao;
                        m-=d[i].liu;
                        ans+=2;
                    }
                    else break;
                }
            }
            else
            {
                while (!d[i].vis)
                {
                    if (m>=d[i].u)
                    {
                        m-=d[i].u;
                        d[i].vis=1;
                        ans++;
                    }
                    if (d[i].v>d[i+1].u && m>=d[i].v && d[i].vis)
                    {
                        m-=d[i].v;
                        d[i].vis=0;
                        ans++;
                    }
                }
            }
        }
        cout<<ans;
    }
    return 0;
}
