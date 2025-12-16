#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
const int MAXN=5e4+10;
ll n,q,a[MAXN],c[4*MAXN],ans[MAXN];
void pushup(ll x)
{
    c[x]=c[2*x]+c[2*x+1];
    return;
}
void build(ll lf,ll rt,ll x)
{
    if(lf==rt)
    {
        c[x]=a[lf];return;
    }
    ll mid=(lf+rt)/2;
    build(lf,mid,2*x);build(mid+1,rt,2*x+1);pushup(x);
    return;
}
bool rgin(ll ql,ll qr,ll lf,ll rt){return (ql<=lf&&qr>=rt);}
bool rgout(ll ql,ll qr,ll lf,ll rt){return (lf>qr||rt<ql);}
ll sum(ll ql,ll qr,ll lf,ll rt,ll x)
{
    if(rgin(ql,qr,lf,rt)){return c[x];}
    if(rgout(ql,qr,lf,rt)){return 0;}
    ll mid=(lf+rt)/2;
    return (sum(ql,qr,lf,mid,2*x)+sum(ql,qr,mid+1,rt,2*x+1));
}
struct qj{
    ll val,ed;
};
deque<qj> b;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>n;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    build(1,n,1);
    ll x,y,now;
    ull ansnow;
    cin>>q;
    while(q--)
    {
        cin>>x>>y;
        for(ll i=1;i<=n;i++)
        {
            ans[i]=-1e18;
        }
        for(ll i=x;i<=y;i++)
        {
            for(ll st=1;st<=n+1-i;st++)
            {
                if((!b.empty())&&b.front().ed<st)
                {
                    b.pop_front();
                }
                now=sum(st,st-1+i,1,n,1);
                if(b.empty()) b.push_back({now,st-1+i});
                else{
                    while((!b.empty())&&b.back().val<=now)
                    {
                        b.pop_back();
                    }
                    b.push_back({now,st-1+i});
                }
                ans[st]=max(ans[st],b.front().val);
            }
            for(ll st=n+2-i;st<=n;st++)
            {
            	if((!b.empty())&&b.front().ed<st)
                {
                    b.pop_front();
                }
                ans[st]=max(ans[st],b.front().val);
			}
			while(!b.empty())
        	b.pop_front();
        }
        ansnow=(ull)ans[1];
        for(ll i=2;i<=n;i++)
        {
            ansnow=(ull)ansnow^((ull)i*ans[i]);
        }
        cout<<ansnow<<"\n";
    }
    return 0;
} 
//Well,seems TLE
//It's OK