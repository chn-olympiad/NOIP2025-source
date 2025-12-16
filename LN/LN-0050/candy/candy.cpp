#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+10,M=1e4+10;
ll f[M];
ll b[N];
ll ans,maxx;
struct candy
{
    ll x,y,sum;
    bool is;
}c[N];
bool cmp1(candy a,candy b)
{
    return a.sum<b.sum;
}
bool cmp2(candy a,candy b)
{
    return a.x<b.x;
}
ll n,m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    cin>>n>>m;
    ll fff=0;
    ll ff=0;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i].x>>c[i].y;
        c[i].sum=(c[i].x+c[i].y);
        fff+=(c[i].x==c[i].y);
        ff+=(c[i].x>=c[i].y);
    }
    // cout<<fff<<"\n";
    if(fff==n)
    {
        ll minn=1e18;
        for(int i=1;i<=n;i++)
        {
            minn=min(c[i].x,minn);
        }
        cout<<m/minn;
        return 0;
    }
    else if(ff==n)
    {
        sort(c+1,c+1+n,cmp1);
        ll res=(c[1].x+c[1].y);
        cout<<((m/(res))*2);
        return 0;
    }
    sort(c+1,c+1+n,cmp1);
    ll res=(c[1].x+c[1].y);

    ll idx=0;

    sort(c+1,c+1+n,cmp2);

    for(int i=1;i<=n;i++)
    {
        if((c[i].x*2)<=(res) && m>=c[i].x)
        {
            b[++idx]=c[i].x;
        }
    }
    for(int i=1;i<=idx;i++)
    {
        for(int j=m;j>=b[i];j--)
        {
            f[j]=max(f[j],f[j-b[i]]+1);
        }
    }
    ll mm=m;
    ll ma_x=-1;
    ll p;
    for(int i=0;i<=m;i++)
    {
        ll ss=((m-i)/(res))*2+f[i];
        if(ss>ma_x)
        {
            ma_x=ss;
            p=i;
        }
    }
    cout<<ma_x;
    return 0;
}