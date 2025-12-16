#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;

int n,m;

struct node{
    int x,y,s;
}a[N];

bool cmp(node a,node b)
{
    return a.x<b.x;
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&n,&m);

    for (int i=1;i<=n;i++) scanf("%lld %lld",&a[i].x,&a[i].y);

    sort(a+1,a+n+1,cmp);
    // for (int i=1;i<=n;i++) cout<<a[i].x<<" "<<a[i].y<<endl;

    for (int i=1;i<=n;i++) a[i].s=a[i].x+a[i].y;
    int min_s=1e10;
    for (int i=1;i<=n;i++) min_s=min(min_s,a[i].s);
    int ans=0;
    sort(a+1,a+n+1,cmp);
    a[n+1].x=a[n+1].y=1e10;
    for (int i=1;i<=n;i+=2) 
    {
        if (a[i].x+a[i+1].x<min_s && m-a[i].x-a[i+1].x>=0)
        {
            ans+=2;m-=(a[i].x+a[i+1].x);
            swap(a[i].x,a[i].y);
            swap(a[i+1].x,a[i+1].y);
        }
        else break;
    }//cout<<ans<<" "<<m<<" "<<min_s<<endl;
    ans+=(m/min_s)*2;
    m%=min_s;
    sort(a+1,a+n+1,cmp);//cout<<ans<<" "<<m<<" "<<a[1].x<<" "<<a[2].x<<endl;
    for (int i=1;i<=n;i++) if (m-a[i].x>=0){m-=a[i].x;ans++;}
    
    printf("%lld\n",ans);

    return 0;
}