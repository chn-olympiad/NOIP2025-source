#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,ans=0,maxa=2000000000;
struct node{
    ll x,y;
}o[100010];
bool cmp(node a,node b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    priority_queue<node>q;
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&o[i].x,&o[i].y);
        maxa=min(o[i].x+o[i].y,maxa);
    }
    ans+=((m/maxa)*2);m%=maxa;
    sort(o+1,o+n+1,cmp);
    for(ll i=1;i<=n;i++)
    {
        if(m>=o[i].x)
        {
            m-=o[i].x;
            ans++;
            continue;
        }
        if(o[i].x+o[i+1].x<maxa+m&&i<n)
        {
            ans-=2;
            m+=maxa;
            m-=o[i].x;
            ans++;
        }
    }
    printf("%lld\n",ans);
    return 0;
}
