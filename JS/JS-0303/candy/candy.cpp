#include<bits/stdc++.h>
using namespace std;
long long ans;
struct node{
    int x,y;
}a[100002];
long long c[100002];
bool cmp(node x,node y)
{
    return x.x<y.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {

        scanf("%d%d",&a[i].x,&a[i].y);
        c[i]=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    sort(c+1,c+n+1);
    a[0].x=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i].x*2>c[1])
        {
            ans+=((m/c[1])*2);
            m-=((m/c[1])*c[1]);
            int t2=0;
            while(m>=a[i+t2].x)
            {
                m-=a[i+t2].x;
                t2++;
                ans++;
            }
            if(m+a[i-1+t2].x>=c[1])
            {
                ans++;
            }
            break;
        }
        else
        {
            m-=a[i].x;
            ans++;
        }
    }
    printf("%lld",ans);
    return 0;
}
