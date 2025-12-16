#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int x[100005],y[100005],z[100005];
struct node
{
    int x,y;
    bool operator > (const node &o) const
    {
        return x>o.x;
    }
}a[100005];
priority_queue<node,vector<node>,greater<node>> pq;
vector<node> stk;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int n,id=0;
    ll k,mn=INT_MAX,t=INT_MAX;
    cin>>n>>k;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y<mn)
        {
            mn=a[i].x+a[i].y;
            id=i;
            t=abs(a[i].x-a[i].y);
        }
        else if(a[i].x+a[i].y==mn)
        {
            if(abs(a[i].x-a[i].y)>t)    continue;
            mn=a[i].x+a[i].y;
            id=i;
            t=abs(a[i].x-a[i].y);
        }
    }
    // cout<<a[id].x<<" "<<a[id].y<<"\n";
    ll ans=0;
    for(int i=1;i<=n;i++)
        if(i!=id)pq.push(a[i]);
    while(1)
    {
        if(pq.empty()||pq.size()==1u)   break;
        node p1=pq.top();
        pq.pop();
        if(p1.x>=a[id].x)
        {
            pq.push(p1);
            break;
        }
        pq.push({p1.y,p1.x});
        node p2=pq.top();
        pq.pop();
        if(p1.x+p2.x<=mn)
        {
            k-=p1.x+p2.x,ans+=2;
            pq.push({p2.y,p2.x});
            stk.push_back({p1.x,p2.x});
            // cout<<p1.x<<" "<<p2.x<<"\n";
        }
        else
        {
            pq.push(p1);
            if(p2.x==p1.y&&p2.y==p1.x)continue;
            pq.push(p2);
            break;
        }
    }
    // cout<<k<<"\n";
    ll c1=k/mn;
    ans+=(c1<<1);
    k-=(c1*mn);
    pq.push(a[id]);
    while(k)
    {
        node p=pq.top();
        // cout<<p.x<<"\n";
        pq.pop();
        if(p.x>k) break;
        k-=p.x,ans++;
        pq.push({p.y,p.x});
    }
    while(1)
    {
        if(stk.empty()) break;
        node p=stk.back();
        stk.pop_back();
        if(k<mn-p.x-p.y)    break;
        k-=mn-p.x-p.y;
        if(k>=p.x) 
        {
            ans++;
            break;
        }
    }
    cout<<ans<<"\n";
    return 0;
}