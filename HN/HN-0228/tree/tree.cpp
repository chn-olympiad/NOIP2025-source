#include<iostream>
#include<vector>
#include<queue>
#include<cstring>
#define ll long long
using namespace std;
ll n,m,ans = 0,val[8020];
vector<ll> ve[8020];
void dfs1(ll p)
{
    ll len = 0,maxn = 0;
    priority_queue<ll,vector<ll>,greater<ll>> pq;
    for(auto it : ve[p])
    {
        if(!ve[it].empty())
        {
            dfs1(it);
            pq.push(val[it]);
            if(val[it] > maxn) maxn = val[it];
            len++;
        }
    }
    if(!len)
    {
        val[p] = ve[p].size();
        ans += (val[p]+1)+1;
        return;
    }
    else
    {
        ll flag = 0,tk = ve[p].size()-len-1;
        while(!pq.empty())
        {
            auto it = pq.top();
            pq.pop();
            if((it - tk) > 1)
            {
                flag = 1;
                break;
            }
            else tk++;
        }
        if(!flag)
            val[p] = ve[p].size();
        else
            val[p] = maxn+1;
    }
    if((ve[p].size()-len))
        ans+=(val[p]+1)+1;
    else ans+=(val[p]+1);
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ll T,i,a;
    scanf("%lld",&T);
    while(T--)
    {
        ans = 0;
        for(i = 1;i <= n;i++)
            ve[i].clear();
        memset(val,0,sizeof(val));
        scanf("%lld%lld",&n,&m);
        for(i = 2;i <= n;i++)
        {
            scanf("%lld",&a);
            ve[a].push_back(i);
        }
        dfs1(1);
        printf("%lld\n",ans);
    }
    return 0;
}