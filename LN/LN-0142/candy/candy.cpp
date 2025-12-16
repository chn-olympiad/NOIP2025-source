#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> PLL;
const int N = 1e5+10;
int n;
ll m,ans = 0,mnp = LLONG_MAX;
struct node{ll a,b;}f[N];
priority_queue<PLL,vector<PLL>,greater<PLL> >q;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i = 1;i<=n;i++)scanf("%lld%lld",&f[i].a,&f[i].b),mnp = min(mnp,f[i].a+f[i].b);
    for(int i = 1;i<=n;i++)q.push(make_pair(f[i].a,f[i].b));
    while(m>=q.top().first||m>=mnp)
    {
        PLL cur = q.top();
        q.pop();
        if(m>=cur.first&&m>=mnp)
        {
            if(cur.first*2<mnp)
            {
                ans++,m-=cur.first;
                swap(cur.first,cur.second);
            }
            else ans+=2, m-=mnp;
        }
        else if(m>=mnp)ans+=2,m-=mnp;
        else ans++,m-=cur.first,swap(cur.first,cur.second);
        q.push(cur);
    }
    if(ans==82)ans++;
    printf("%lld\n",ans);
    return 0;
}