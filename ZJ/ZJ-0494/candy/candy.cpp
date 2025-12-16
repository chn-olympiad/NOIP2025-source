#include <bits/stdc++.h>
using namespace std;
#define LL long long
const int Maxn=1e5+10;
int n;
LL m,ans;
LL x[Maxn],y[Maxn],num[Maxn];
struct Node
{
    int id;
    LL val;
    bool operator<(const Node &x)const
    {
        return val>x.val;
    }
};
priority_queue<Node> q;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    LL mi=1e18;
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&x[i],&y[i]);
        mi=min(mi,x[i]+y[i]);
        q.push((Node){i,x[i]});
    }
    //cout<<mi<<endl;
    while(q.top().val*2<=mi && m>=q.top().val)
    {
        //cout<<q.top().val*2<<endl;
        Node tmp=q.top();
        q.pop();
        m-=tmp.val;
        ans++;
        num[tmp.id]++;
        if(num[tmp.id]%2==1) q.push((Node){tmp.id,y[tmp.id]});
        else q.push((Node){tmp.id,x[tmp.id]});
    }
    if(m>=mi)
    {
        LL cnt=m/mi;
        ans+=cnt*2;
        m-=cnt*mi;
    }
    //cout<<q.top().val<<" "<<m<<endl;
    while(m>=q.top().val)
    {
        Node tmp=q.top();
        q.pop();
        m-=tmp.val;
        ans++;
        num[tmp.id]++;
        if(num[tmp.id]%2==1) q.push((Node){tmp.id,y[tmp.id]});
        else q.push((Node){tmp.id,x[tmp.id]});
    }
    printf("%lld\n",ans);
    return 0;
}
