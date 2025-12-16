#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5 + 5;
ll n,m;
ll x[N],y[N];
pair<ll,ll> z[N];
ll cnt[N];
bool check1()
{
    for(int i = 1;i <= n;++i)
        if(x[i] != y[i])
            return false;
    return true;
}
ll dfs(ll dep,ll left)
{
    if(left <= 0)
    {
        if(left == 0) return dep;
        return dep - 1;
    }
    ll tmp = 0;
    for(int i = 1;i <= n;++i)
        if(cnt[i] % 2 == 0)
        {
            cnt[i]++;
            tmp = max(tmp,dfs(dep + 1,left - y[i]));
            cnt[i]--;
        }else
        {
            cnt[i]++;
            tmp = max(tmp,dfs(dep + 1,left - x[i]));
            cnt[i]--;
        }
    return tmp;
}
struct node{
    ll w,id;
    bool operator>(const node &x)const{ return w > x.w; }
};
void solve(ll left,ll &ans,priority_queue< node,vector<node>,greater<node> > &q)
{
    while(left > 0)
    {
        ll a = q.top().id,val = q.top().w;
        q.pop();
        left -= val;
        cnt[a]++;
        ans++;
        if(cnt[a] % 2 == 0){ q.push({y[a],a}); }
        else q.push({x[a],a});
    }
    if(left != 0) ans--;
}
bool cmp(pair<ll,ll> x,pair<ll,ll> y){ return x.first < y.first; }
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    for(int i = 1;i <= n;++i) scanf("%lld %lld",x + i,y + i),z[i].first = x[i] + y[i],z[i].second = i;
    if(check1())
    {
        sort(x + 1,x + n + 1);
        printf("%lld\n",m / x[1]);
    }
    else if(n <= 2)
    {
        memset(cnt,1,sizeof(cnt));
        printf("%lld\n",dfs(0,m));
    }
    else{
        sort(z + 1,z + n + 1,cmp);
        ll cnt1 = 0,res = 0;
        priority_queue< node,vector<node>,greater<node> > q1;
        for(int i = 1;i <= n;++i) q1.push({x[i],i});
        for(int i = 1;i <= n;++i) cnt[i] = 1;
        solve(m,res,q1);
        while(1)
        {
            priority_queue< node,vector<node>,greater<node> > q;
            for(int i = 1;i <= n;++i) q.push({x[i],i});
            for(int i = 1;i <= n;++i) cnt[i] = 1;
            ll tmp = m / z[1].first - cnt1;
            if(tmp < 0) break;
            ll mm = m - tmp * z[1].first;
            ll ans = tmp * 2;
            solve(mm,ans,q);
            cnt1++;
            if(ans < res) break;
            else res = ans;
        }
        ll cnt2 = 0;
        while(1)
        {
            priority_queue< node,vector<node>,greater<node> > q;
            for(int i = 1;i <= n;++i) q.push({x[i],i});
            for(int i = 1;i <= n;++i) cnt[i] = 1;
            ll tmp = m / z[1].first - cnt2;
            ll ans2 = tmp * 2 + 1;
            ll mm = m - tmp * z[1].first - x[z[1].second];
            cnt[z[1].second] = 2;
            solve(mm,ans2,q);
            cnt2++;
            if(ans2 < res) break;
            else res = ans2;
        }
        printf("%lld\n",res);
    }
    return 0;
}
