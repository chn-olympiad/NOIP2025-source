#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
typedef long long ll;
struct node
{
    ll a,b;
    int idx;
    bool operator<(node yy)
    {
        return a+b<yy.a+yy.b;
    }
}t[maxn];
struct can
{
    ll a;
    int id;
    bool operator <(const can& uu)const
    {
        return a>uu.a;
    }
};
priority_queue<can>q;
int main()
{
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    int n;
    ll m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>t[i].a>>t[i].b,t[i].idx=i;
    sort(t+1,t+n+1);
    ll ans=0;
    ll xp=(t[1].a+t[1].b)/2;
    for(int i=1;i<=n;i++)
    {
        if(t[i].a<=xp)
        {
            ans++;
            m-=t[i].a;
            // cout<<t[i].a<<" i "<<t[i].idx<<endl;
            swap(t[i].a,t[i].b);
        }
    }
    xp=t[1].a+t[1].b;
    ll k=m/xp;
    ans+=k*2;
    m-=(xp*k);
    // cout<<t[1].a<<" "<<t[1].b<<endl;
    // cout<<k<<" "<<m<<endl;
    // cout<<ans<<endl;
    for(int i=1;i<=n;i++)
        q.push({t[i].a,i});
    while(m>0)
    {
        int ti=q.top().id,tv=q.top().a;
        // cout<<ti<<" v"<<tv<<endl;
        if(m>=tv)
        {
            m-=tv;ans++;
            q.pop();
            if(tv==t[ti].a)
                q.push(can{t[ti].b,ti});
            else
                q.push(can{t[ti].a,ti});
        }
        else
            break;
    }
    cout<<ans<<endl;
}
