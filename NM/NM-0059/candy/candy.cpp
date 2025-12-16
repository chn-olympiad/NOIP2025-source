#include<bits/stdc++.h>
using namespace std;
const int N=1e5+100;
struct p
{
    long long x;
    long long y;
};
long long n,m,ans,mid;
p a[N];
long long ave[N];
int A,B;
int vis[N];

bool cmp(p a,p b)
{
    return a.x<b.x;
}
void dfs(long long mon)
{
    if(mon<=0)
    {
        ans=max(ans,mid);
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if((vis[i]+1)%2==0)
        {
            vis[i]=0;
            mon=mon-a[i].x;
            mid++;
            dfs(mon);
            mid--;
            mon=mon+a[i].x;
            vis[i]=1;
        }
        else if((vis[i]+1)%2==1)
        {
            vis[i]=1;
            mon=mon-a[i].y;
            mid++;
            dfs(mon);
            mid--;
            mon=mon+a[i].y;
            vis[i]=0;
        }
    }
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    A=1;B=1;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        if(a[i].x!=a[i].y) A=0;
        if(a[i].x<a[i].y) B=0;
    }
    if(n==1)
    {
        ans=2*(m/(a[1].x+a[1].y));
        m=m%(a[1].x+a[1].y);
        if(m-a[1].x>=0) ans++;
        cout<<ans;
        return  0;
    }
    else if(A)
    {
        sort(a+1,a+n+1,cmp);
        ans=2*(m/(a[1].x+a[1].y));
        m=m%(a[1].x+a[1].y);
        if(m-a[1].x>=0) ans++;
        cout<<ans;
        return  0;
    }
    else if(B)
    {
        for(int i=1;i<=n;i++)
            ave[i]=a[i].x+a[i].y;
        sort(ave+1,ave+n+1);
        sort(a+1,a+n+1,cmp);
        ans=2*(m/ave[1]);
        m=m%ave[1];
        int j=1;
        while(1)
        {
            if((m-a[j].x)>0)
            {
                j++;
                ans++;
            }
            else break;
        }
        cout<<ans;
        return 0;
    }
    else
    {
        for(int i=1;i<=n;i++)
            vis[i]=1;
        dfs(m);
    }
    cout<<ans;
    return 0;
}
