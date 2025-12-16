#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
using ll=long long;
struct node 
{
    ll x,y,sum;
}a[N*3];
ll n,m,ans,pos,cnt,mn=LONG_LONG_MAX;
bool vis[N];
bool cmp(node a,node b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++)if(mn>a[i].sum)mn=a[i].sum,pos=i;
    ans+=2*(m/mn);
    cnt+=m/mn;
    m=m%mn;
    for(int i=1;i<=n;i+=2)
    {
        if(a[i].x+a[i+1].x<=mn && cnt)
        {
            m=m+mn-a[i].x-a[i+1].x;
            cnt--;
            vis[i]=vis[i+1]=true;
        }
    }
    if(vis[pos])
    {
		if(m/a[pos].y)ans++,m-=a[pos].y;
	}
    ans+=2*(m/mn);
    m=m%mn;
    for(int i=1;i<=n;i++)if(!vis[i]&&m/a[i].x)ans++,m-=a[i].x;
    printf("%lld\n",ans);
    return 0;
}
