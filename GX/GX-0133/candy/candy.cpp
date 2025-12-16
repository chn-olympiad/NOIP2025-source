#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll c=2e9+10,sum,minnx=1e9+10,minny=1e9+10;
struct node
{
    ll x,y,s;
}w[1000010];
bool cmp(node a,node b)
{
    return a.x<b.x;
}
bool check(ll m)
{
    ll s=-1;
    for(int i=1;i<=n;i++)
    {
        if(w[i].s%2==0)
        {
            if(m>=w[i].x)
            {
                s++;
            }
        }
        else
        {
            if(m>=w[i].y) s++;
        }
    }
    if(s==-1) return 0;
    else return 1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(NULL);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        ll x,y;
        cin>>x>>y;
        minnx=min(x,minnx);
        minny=min(y,minny);
        w[i].x=x;
        w[i].y=y;
        w[i].s=0;
        c=min(x+y,c);
    }
    sort(w+1,w+n+1,cmp);
    while(true)
    {
        if(!check(m)) break;
        if(m>=c)
        {
            m-=c;
            sum+=2;
        }
        else
        {
            for(int i=1;i<=n;i++)
            {
                if(w[i].s%2==0)
                {
                    if(m>=w[i].x)
                    {
                        m-=w[i].x;
                        sum++;
                        w[i].x++;
                    }
                }
                else
                {
                    if(m>=w[i].y&&w[i].y<=minnx)
                    {
                        m-=w[i].y;
                        sum++;
                        w[i].s++;
                    }
                }
            }
        }
    }
    cout<<sum;
    return 0;
}
