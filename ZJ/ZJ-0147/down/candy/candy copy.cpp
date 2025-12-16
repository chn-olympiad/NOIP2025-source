#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace awa
{
    const int N=1e5;

    int n;ll m,ans,a[N+5],b[N+5];

    struct node{ll val;int id;};
    inline bool operator<(const node& x,const node& y){return (x.id?(x.val<<1):x.val)^(y.id?(y.val<<1):y.val)?(x.id?(x.val<<1):x.val)>(y.id?(y.val<<1):y.val):x.id>y.id;}
    
    priority_queue<node>q;bool tag[N+5];
    
    inline void qwq()
    {
        cin>>n>>m;
        for(int i=1;i<=n;++i)
            cin>>a[i]>>b[i],q.push({a[i],i}),q.push({a[i]+b[i],0});
        while(!q.empty())
        {
            node tmp=q.top();q.pop();
            if(m>=tmp.val)
            {
                if(tmp.id) ++ans,m-=tmp.val,q.push({(tag[tmp.id]?a[tmp.id]:b[tmp.id]),tmp.id});
                else ans+=((m/tmp.val)<<1),m%=tmp.val;
            }
        }cout<<ans<<'\n';
    }
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    return awa::qwq(),0;
}