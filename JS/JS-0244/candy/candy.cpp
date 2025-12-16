#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans=0;
struct p
{
    ll x,y,z;
}a[100005];
bool cmp(p a,p b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll x=LONG_MAX,y=0,z=2*10e9+1;
    int flag=1;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        if(a[i].x!=a[i].y)flag=0;
        a[i].z=a[i].x+a[i].y;
        if(a[i].z<z)
        {
            z=a[i].z;
            x=a[i].x;
            y=a[i].y;
        }
        if(a[i].z==z&&a[i].x<x)
        {
            z=a[i].z;
            x=a[i].x;
            y=a[i].y;
        }
    }
    if(flag==0)
    {
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<=n;i++)
        {
            if(a[i].x<=z/2&&a[i].x!=x&&a[i].y!=y)
            {
                if(m-a[i].x>=0)m-=a[i].x,ans++;
                else break;
            }
            else break;
        }
        ans+=m/z*2;
        m-=m/z*z;
        if(m-x>=0)m-=x,ans++;
        cout<<ans;
    }
    else
    {
        cout<<m/(z/2);
    }
}
