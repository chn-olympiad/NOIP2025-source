#include<bits/stdc++.h>
#define int long long
#define p 998244353
using namespace std;
int t,n,c,m;
struct Point
{
    int a,b,id;
    double c;
    bool operator<(const Point &pp)const
    {
        if(c==pp.c&&b==pp.b)
        {
            return id<pp.id;
        }
        if(c==pp.c)
        {
            return b<pp.b;
        }
        return c>pp.c;
    }
};
Point point[5005];
int jl[5005];
bool solve()
{
    for(int i=1;i<=n;i++)
    {
        point[i].c=-point[i].id;
    }
    sort(point+1,point+1+n);
    for(int i=1;i<=n;i++)
    {
        point[i].c=point[i].a*1.0/jl[i];
        point[i].b=jl[i];
    }
    sort(point+1,point+1+n);
    /*for(int i=1;i<=n;i++)
    {
        cout<<point[i].c<<" ";
    }
    cout<<"\n";*/
    int minn1=0,minn2=0,max1=0,jl=m;
    for(int i=1;i<=n;i++)
    {
        if(point[i].b<=jl)
        {
            jl-=point[i].b;
            if(point[i].b==1)
            {
                minn2=minn1;
                minn1=point[i].a;
            }
        }
        else if(point[i].b==2&&!max1)
        {
            max1=point[i].a;
        }
    }
    //cout<<"!!"<<minn1<<" "<<minn2<<" "<<max1<<"\n";
    if((minn1&&minn2&&((minn1+minn2)<max1))||(minn1&&jl&&((minn1+minn2)<max1)))
    {
        return false;
    }
    return true;
}
int ans=0;
void dfs1(int x)
{
    for(int i=1;i<=2;i++)
    {
        jl[x]=i;
        if(x<n)
        {
            dfs1(x+1);
        }
        else
        {
            if(solve())
            {
                ans++;
            }
        }
    }
}
int fpow(int x,int k)
{
    int tot=1;
    while(k)
    {
        if(k&1)
        {
            tot=tot*x%p;
        }
        k=k>>1;
        x=x*x%p;
    }
    return tot;
}
signed main()
{
    freopen("sale2.in","r",stdin);
    freopen("sale2.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++)
        {
            cin>>point[i].a;
            point[i].id=i;
        }
        if(m==1)
        {
            cout<<fpow(2,n)<<"\n";
            continue;
        }
        dfs1(1);
        cout<<ans<<"\n";
    }
    return 0;
}
//ke ai xiao nan niang
