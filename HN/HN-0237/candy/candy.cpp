#include<bits/stdc++.h>
#define MAXN 100005
using namespace std;
int n,m,b[MAXN];
inline int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=k*10+c-'0';
        c=getchar();
    }
    return f*k;
}
struct node
{
    int ji,ou;
}a[MAXN];
bool cmp(node x,node y)
{
    return (x.ji+x.ou)<(y.ji+y.ou);
}
bool cmp1(int qwq1,int qwq2)
{
    return qwq1<qwq2;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int awa=0,ans=0;
    n=read(),m=read();
    for(int i=1;i<=n;i++)
    {
        a[i].ji=read(),a[i].ou=read();
        if(a[i].ji==a[i].ou) awa++;
    }
    if(awa==n)
    {
        for(int i=1;i<=n;i++) b[i]=a[i].ji;
        sort(b+1,b+1+n,cmp1);
        int t=1;
        while(m-b[t]>=0)
        {
            m-=b[t];
            ans++;
        }
        printf("%d",ans);
    }
    else
    {
        sort(a+1,a+1+n,cmp);
        int t=1;
        while(m>=0&&t<=n)
        {
            if(m>=a[t].ji)
            {
                m-=a[t].ji;
                ans++;
            }
            else
            {
                t++;
                continue;
            }
            if(m>=a[t].ou)
            {
                m-=a[t].ou;
                ans++;
            }
            else
            {
                t++;
                continue;
            }
        }
        printf("%d",ans);
    }
    return 0;
}
