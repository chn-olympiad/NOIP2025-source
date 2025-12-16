#include <bits/stdc++.h>

using namespace std;
struct node{
    int f;
    int c;
    int h;
    int s;
    int p[8002];
}a[8002];
int build(int now,int h)
{
    int sum=1;
    a[now].h=h;
    for(int i=1;i<=a[now].s;i++)
    {
        sum+=build(a[now].p[i],h+1);
    }
    a[now].c=sum;
    return sum;
}
int ans[8002],k[8002][8002];
int dfs(int now)
{
    if(a[now].s==0)
    {
        ans[now]=1;
        return 0;
    }
    int sum=1;
    for(int i=1;i<=a[now].s;i++)
    {
        k[now][i]=dfs(a[now].p[i]);
    }
    int maxx=-1,t,ma=0;
    for(int i=1;i<=a[now].s;i++)
    {
        if(ans[a[now].p[i]]==maxx)
        {
            if(k[now][i]<ma)
            {
                ma=k[now][i];
                t=i;
            }
        }
        if(ans[a[now].p[i]]>maxx)
        {
            maxx=ans[a[now].p[i]];
            t=i;
            ma=k[now][i];
        }
    }
    sum+=ma;
    ans[now]+=maxx;
    for(int i=1;i<=a[now].s;i++)
    {
        if(i!=t)
        {
            int tt=a[now].p[i];
            if(ans[tt]<a[now].h*a[tt].c)
            {
                sum+=a[tt].c;
            }
            else
            {
                ans[now]+=ans[tt];
                sum=max(sum,k[now][i]);
            }
        }
    }
    ans[now]+=sum+1;
    return sum;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","r",stdout);
    int T;
    scanf("%d",&T);
    while(T--)
    {
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                a[i].p[j]=0;
                k[i][j]=0;
            }
            a[i].f=0;
            a[i].c=0;
            a[i].h=0;
            a[i].s=0;
            ans[i]=0;
        }
        for(int i=2;i<=n;i++)
        {
            int o;
            scanf("%d",&o);
            a[i].f=o;
            a[o].s++;
            int oo=a[o].s;
            a[o].p[oo]=i;
        }
        build(1,1);
        dfs(1);
        printf("%d\n",ans[1]);
    }
    return 0;
}
