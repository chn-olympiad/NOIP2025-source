#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct weigh
{
    int x,y;
    bool f;
} w[N];
long long n,m,ans,c;
bool cmp(weigh a,weigh b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1; i<=n; i++)
    {
        cin>>w[i].x>>w[i].y;
        if(w[i].x<w[i].y)
        {
            c=1;
        }
        else if(w[i].x>w[i].y)
        {
            if(c==1)
            {
                continue;
            }
            c=2;
        }
        else if(w[i].x==w[i].y)
        {
            if(c==1)
            {
                continue;
            }
            if(c==2){
                continue;
            }
            c=0;
        }
    }
    if(c==2)
    {
        int u=w[1].x+w[1].y;
        for(int i = 2; i<=n; i++)
        {
            u=min(u,w[i].x+w[i].y);
        }
            ans=m/u*2;
            cout<<ans;
            return 0;
    }
    if(c==0)
    {
        int u=w[1].x;
        for(int i = 2; i<=n; i++)
        {
            u=min(u,w[i].x);
        }
            ans=m/u;
            cout<<ans;
            return 0;
    }
    if(c==1)
    {
        sort(w+1,w+n+1,cmp);
        int u=w[1].x+w[1].y;
        int t=1;
        for(int i = 2; i<=n; i++)
        {
            if(w[i].x+w[i].y<u)
            {
                t=i;
            }
            u=min(u,w[i].x+w[i].y);
        }
        for(int i=1; i<=n; i++)
        {
            if(w[i].x<=w[t].y||w[i].x<=w[t].x)
            {
                m-=w[i].x;
                if(m>=0)
                {
                    ans++;
                    w[i].f=1;
                }
            }
        }
        if(w[t].f==1)
        {
            if(m>=0)
            {
                ans++;
                m-=w[t].y;
            }
        }
        if(w[t].x>=w[t].y){
            int l=m/u*2;
            ans+=l;
        }
        else{
            int l=m*2/u;
            ans+=l;
        }
        cout<<ans;
        return 0;
    }
    return 0;
}
