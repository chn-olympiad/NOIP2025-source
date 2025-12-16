#include<bits/stdc++.h>
using namespace std;
struct n{
    long long x,y;
    int wei;
}c[100010],d[100010];
bool fun(n o,n p)
{
    if(o.x+o.y!=p.x+p.y)
    return o.x+o.y<p.x+p.y;
    return o.x<p.x;
}
bool dun(n o,n p)
{
    if(o.x!=p.x)
    return o.x<p.x;
    return o.y<p.y;
}
bool bj[100010];
vector<long long>v;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int a;
    long long b;
    cin>>a>>b;
    for(int i = 1;i<=a;i++)
    {
        cin>>c[i].x>>c[i].y;
        d[i].x=c[i].x;
        d[i].y=c[i].y;
        c[i].wei=d[i].wei=i;
    }
    sort(c+1,c+a+1,fun);
    sort(d+1,d+a+1,dun);
    long long ans = 0;
    for(int i = 1;i<=a;i++)
    {
        if(d[i].wei!=c[1].wei&&d[i].x<=(c[1].x+c[1].y)/2&&d[i].x<=b)
        {
            ans++;
            b=b-d[i].x;
            bj[i]=true;
            if(d[i].y<=(c[1].x+c[1].y)&&d[i].y<=b)
            {
                ans++;
                bj[i]=false;
                b=b-d[i].y;
            }
        }
    }
    ans=ans+2*(long long)(b/(c[1].x+c[1].y));
    b=b-(c[1].x+c[1].y)*(long long)(b/(c[1].x+c[1].y));
    //cout <<ans<<" "<<b<<endl;
    for(int i = 1;i<=a;i++)
    {
        if(bj[i])
            v.push_back(d[i].y);
        else
            v.push_back(d[i].x);
    }
    sort(v.begin(),v.end());
    for(int i = 0;i<a;i++)
    {
        if(v[i]<=b)
        {
            ans++;
            b=b-v[i];
        }
    }
    cout <<ans;
    return 0;
}
