#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct node
{
    int x,y,id;
};
bool cmp(node A,node B)
{
    return A.x<B.x;
}
node a[N];
bool ha[N];
int n,minn=2e9+10,minx=2e9+10,mini=2e9+10,miny=2e9+10;
long long m,ans=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    memset(ha,false,sizeof(ha));
    scanf("%d",&n);
    scanf("%lld",&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&a[i].x,&a[i].y);
        a[i].id=i;
        if(a[i].x+a[i].y<minn || (a[i].x+a[i].y==minn && a[i].x<minx) )
        {
            minn=a[i].x+a[i].y;
            minx=a[i].x;
            mini=i;
            miny=a[i].y;
            //cout<<i<<endl;
        }
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        //if(a[i].id==mini)    continue;
        if(a[i].x*2<minn)
        {
            ha[i]=true;
            if(m>=a[i].x)
            {
                //cout<<a[i].id<<endl;
                m-=a[i].x;
                ans++;
            }
        }
    }
    //cout<<m<<endl;
    long long res=m/minn;
    m-=res*minn;
    ans+=res*2;
    int Min=2e9;
    for(int i=1;i<=n;i++)
    {
        if(a[i].id==mini)    continue;
        if(ha[i]==false)    Min=min(Min,a[i].x);
        else    Min=min(Min,a[i].y);
    }
    //cout<<Min<<endl;
    //cout<<minn<<endl;
    if(m>=Min)
    {
        ans++;
        m-=Min;
    }
    if(m>=(minx*2<minn ? miny : minx))
    {
        ans++;
        m-=minx;
    }
    //cout<<m<<endl;
    printf("%lld\n",ans);
    return 0;
}
