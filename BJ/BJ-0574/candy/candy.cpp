#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
struct node{
    ll x,y,sum;
}c[100010];
bool cmp(node a,node b)
{
    return a.sum<b.sum;
}
bool cmp2(node a,node b)
{
    return a.x<b.x;
}
ll pre[100010];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i].x>>c[i].y;
        c[i].sum=c[i].x+c[i].y;
    }

    sort(c+1,c+n+1,cmp);
    ll ans=0;
    ll k=c[1].sum;

    sort(c+1,c+n+1,cmp2);
    for(int i=1;i<=n;i++)
    {
        pre[i]=c[i].x+pre[i-1];
    }

    for(int i=0;i<=n;i++)
    {
        ll res=0;
        res=i+(m-pre[i])/k*2;
        ans=max(ans,res);
    }
    cout<<ans;
    return 0;
}
