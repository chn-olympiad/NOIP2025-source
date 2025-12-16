#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
struct node
{
    int x,y,vis;
    bool operator<(const node&wow) const
    {
        return x+y<wow.x+wow.y;
    }
}c[N];


bool cmp(node a,node b)
{
    return a.x<b.x;
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i].x>>c[i].y;
    }
    sort(c+1,c+n+1);

    int xx=c[1].x,yy=c[1].y;
    //cout<<xx<<' '<<yy<<'\n';
    if(xx>=yy)
    {
        int ans=0;
        sort(c+1,c+n+1,cmp);

        for(int i=1;i<=n;i++) 
        {
            if(c[i].x<=yy)
            {
                m-=c[i].x,ans++;
                c[i].vis=1;
            }
        }
        int zroo=m/(xx+yy);
        
        m-=zroo*(xx+yy)*1ll;
        zroo*=2*1ll;

        for(int i=1;i<=n;i++) 
        {
            if(c[i].x<=m && !c[i].vis)
            {
                zroo++;
                m-=c[i].x;
            }
        }
        ans+=zroo;
        cout<<ans<<'\n';
    }
    else //xx<yy
    {
        int ans=0;

        for(int i=2;i<=n;i++) 
        {
            if(c[i].x<xx)
            {
                m-=c[i].x,ans++;
                c[i].vis=1;
            }
        }
        //cout<<m<<'\n';
        int zro=m/(xx+yy);
        m-=zro*(xx+yy)*1ll;
        ans+=zro*2*1ll;
        sort(c+1,c+n+1,cmp);
        for(int i=1;i<=n;i++)
        {
            if(c[i].x<=m && !c[i].vis)
            {
                //cout<<i<<"\n"<<c[i].x<<' '<<c[i].y;
                ans++;
                m-=c[i].x;
            }
        }
        //cout<<'\n';
        //if(c[1].x<m) ans++;
        cout<<ans<<'\n';
    }
    return 0;
}