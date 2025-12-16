#include<iostream>
#include<queue>
#define ll long long
using namespace std;
ll num[100200][2],n,m,minn = (ll)1e15,ans = 0,jl = 0;
struct cmp
{
    bool const operator()(pair<ll,pair<ll,ll>> a,pair<ll,pair<ll,ll>> b)
    {
        if(a.first != b.first) return a.first > b.first;
        else return num[a.second.first][a.second.second^1] > num[b.second.first][b.second.second^1];
    }
};
priority_queue<pair<ll,pair<ll,ll>>,vector<pair<ll,pair<ll,ll>>>,cmp> pq;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll i;
    scanf("%lld%lld",&n,&m);
    for(i = 1;i <= n;i++)
    {
        scanf("%lld%lld",&num[i][0],&num[i][1]);
        pq.push(make_pair(num[i][0],make_pair(i,0)));
        if((num[i][0]+num[i][1]) < minn) minn = num[i][0]+num[i][1],jl = i;
    }
    if(!(m))
    {
        printf("%lld\n",ans);
        return 0;
    }
    auto it = pq.top();
    while(m)
    {
        it = pq.top();
        pq.pop();
        if(pq.top().first + it.first > minn) break;
        if(it.first > m)
        {
            printf("%lld",ans);
            return 0;
        }
        m-=it.first;
        ans++;
        pq.push(make_pair(num[it.second.first][it.second.second^1],make_pair(it.second.first,it.second.second^1)));
    }
    ans+=(((m-(m%minn))/minn)*2);
    m%=minn;
    if(m >= it.first)
    {
        pq.push(make_pair(num[it.second.first][it.second.second^1],make_pair(it.second.first,it.second.second^1)));
        m-=it.first;
        ++ans;
    }
    while(m)
    {
        it = pq.top();
        pq.pop();
        if(it.first > m)
            break;
        m-=it.first;
        ans++;
        pq.push(make_pair(num[it.second.first][it.second.second^1],make_pair(it.second.first,it.second.second^1)));
    }
    printf("%lld",ans);
    return 0;
}