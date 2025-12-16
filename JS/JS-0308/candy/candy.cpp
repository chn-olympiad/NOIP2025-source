#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m;
struct candy
{
    ll x,y;
}a[N];
ll minsum=INT_MAX,mx,my;
ll ans=0;
ll tx;
bool cmp(candy p,candy q)
{
    if(p.x==q.x)
        return p.y<q.y;
    return p.x<q.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y<minsum)
        {
            minsum=a[i].x+a[i].y;
            mx=a[i].x;
            my=a[i].y;
        }
        if(a[i].x+a[i].y==minsum&&a[i].x<mx)
            mx=a[i].x;
    }
    sort(a+1,a+1+n,cmp);
    bool flag=false;
    for(ll i=1;i<=n;i++)
    {

        if(a[i].x>=max(mx,my)||m<a[i].x)
            break;
        if(a[i].x==mx&&a[i].x+a[i].y==minsum)
                flag=true;
        m-=a[i].x;
        ans++;
        tx=i;
    }
    ans+=m/minsum*2;
    m%=minsum;
    if(m>=mx)
    {
        flag=true;
        ans++;
        m-=mx;
    }
    ll i,j;
    for(i=tx;i>=1;i--)
    {
        if(m+a[i].x>=minsum)
        {
            ans++;
            m=m+a[i].x-minsum;
        }
        else
            break;
    }
    if(flag==true&&m>=my)
            ans++,flag=false,m-=my;
    if(flag==false&&m>=mx)
            ans++,m-=mx;
    for(j=i;j>=1;j--)
    {
        if(a[j].x+a[j+1].x>minsum)
            m+=a[j].x,ans--;
        else
            break;
    }
    if((m+a[j].x)/minsum>m/minsum)
        m+=a[j].x,ans--;
    ans+=m/minsum*2;
    m%=minsum;
   cout<<ans<<endl;
    return 0;
}

