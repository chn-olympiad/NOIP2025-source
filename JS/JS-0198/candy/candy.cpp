#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
ll n,m;
ll minsum=2147483647,mx=1e9+1,xx=0,yy=0,f=0;
struct node{
    ll x,y,sum=0;
}a[N];
priority_queue < pair<ll,ll> > q;
void sol()
{
    
    ll tot=0,ans=0;
    ll u=m/minsum+1,mm=m;
    while(u--)
    {
        m=mm;
        tot=u*2;
        m=m-u*minsum;
        ll v=-q.top().first,w=q.top().second;
        // cout<<w<<" "<<v<<' ';
        // cout<<u<<':';
        while(m>=v)
        {
           v=-q.top().first,w=q.top().second;
            m-=v;
            tot++;
            q.pop();
            q.push(make_pair(-(a[w].sum-v),w));
        }
       ans=max(ans,tot);
    }
 
     printf("%lld",ans);
}
void sol1()
{
    if(m%(minsum)==0){
        printf("%lld\n",m/minsum*2);return;
    }
    else{
    //    cerr<<xx<<" "<<yy<<' '<<mx ; 
        ll u=m/minsum,mx=a[1].x;
        ll ans=u*2+(m-u*minsum)/mx;
        printf("%lld\n",ans);return;
    }
}
bool cmp(node p,node q)
{
    if(p.x!=q.x) return p.x<q.x;
    else return p.y<q.y;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    bool f=1;
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        if(a[i].x<a[i].y) f=0;
        a[i].sum=a[i].x+a[i].y;
        if(a[i].sum<minsum){
            minsum=a[i].sum;//f=i;
        }
        q.push(make_pair(-a[i].x,i));
      
    }
    sort(a+1,a+1+n,cmp);
    if(f)
    {
        sol1();return 0;
    }
    sol();
   
    return 0;
}
// A: ans = m / mini
// guess B: ok
//8:58 T1 maybe 40pts