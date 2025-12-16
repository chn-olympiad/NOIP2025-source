#include<bits/stdc++.h>
using namespace std;
const long long MAX=1e5+10;
struct node{
    long long a,b,w;
}a[MAX];
long long n,m;
long long minw=1e10,maxb=-1;
long long ans1,ans2,change;
bool cmp1(node a,node b)
{
    if(a.a==b.a)
        return a.w<b.w;
    return a.a<b.a;
}
void init()
[
    scanf("%d %d",&n,&m);
    for(long long i=1;i<=n;i++)
    {
        scanf("%d %d",&a[i].a,&a[i].b);
        a[i].w=a[i].a+a[i].b;
        minw=min(minw,a[i].w);
        if(minw==a[i].w)
            maxb=max(maxb,a[i].b);
    }
    ans1=2*(m/minw);
    change=m%minw;
}
void work()
{
    long long i,j=1;
    sort(a+1,a+1+n,cmp);
    for(i=1;a[i].a+a[i+1].a<=minw;i+=2)
    {
        change+=minw-a[i].a-a[i+1].a;
    }
    ans1+=2*(change/minw);
    change%=minw;
    if(a[i].a<maxb||a[j].b<maxb)
        if(a[i].a<a[j].b)
        {
            change+=maxb-a[i].a;
            i++;
        }
        else
        {
            change+=maxb-a[j].b;
            j++;
        }
    ans1+=2*(change/minw);
    change%=minw;
    while(min(a[i].a,a[j].b)<=change)
    {
        if(i==j)
            if(a[i].a>change)
                break;
            else
            {
                change-=a[i++].a;
                ans1++;
            }
        if(a[i].a<=a[j].b)
        {
            change-=a[i++].a;
            ans1++;
        }
        else
        {
            change-=a[j++].b;
            ans1++;
        }
    }
}
void output()
{
    printf("%lld",ans1);
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    init();
    work();
    output();
    fclose(stdin);
    fclose(stdout);
    return 0;
}
