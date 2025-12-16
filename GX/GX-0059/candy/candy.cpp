#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m;
struct Candy
{
    long long x,y,idx;
}c[N];
long long mn=1e18,pos=0;
bool cmp(Candy a,Candy b)
{
    return a.x<b.x;
}
bool vis[N];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>c[i].x>>c[i].y,c[i].idx=i;
    for(int i=1;i<=n;i++)
    {
        if(c[i].x+c[i].y<mn)
        {
            mn=c[i].x+c[i].y;
            pos=i;
        }
        else if(c[i].x+c[i].y==mn&&c[i].x>c[pos].x)
        {
            mn=c[i].x+c[i].y;
            pos=i;
        }
    }
    sort(c+1,c+n+1,cmp);
    long long ans=0;
    for(int i=1;i+1<=n;i+=2)
    {
        if(c[i].x+c[i+1].x<mn&&m-c[i].x-c[i+1].x>=0)
        {
            ans+=2;
            vis[i]=1,vis[i+1]=1;
            m-=(c[i].x+c[i+1].x);
        }
        else break;
    }
    ans+=m/mn*2;
    m=m%mn;
    for(int i=1;i<=n;i++)
    {
        if(vis[i]==1)
            if(m+c[i].x>=mn)
            {
                ans++;
                break;
            }
        if(vis[i]==0)
            if(m>=c[i].x)
            {
                ans++;break;
            }
        if(vis[i]==1)
            if(m>=c[i].y)
            {
                ans++;break;
            }
    }
    cout<<ans<<'\n';
    return 0;
}
