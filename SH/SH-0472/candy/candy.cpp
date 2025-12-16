// SH-0472
// candy.cpp

// 8:53 I think I can AC
// 8:55 Coding.
// 9:14 Find 10000000000 Problems QwQ.
// 9:54 Find the problem.]
// 10:20 Passed all the samples
// 100 pts.

#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
pair<ll,ll> x[100009];
ll Get_Answer2(ll ans, ll b,ll s,ll i, ll m) {
    i--;
    if(i==b||i==0) return ans;
    m += x[i].first;
    ans--;
    if(m<s) return ans+1;
    m-=s;
    ans+=2;
    bool useme = false;
    //if(m >= x[b].first&&b<i) ans++, useme = true;
    //while(m >= x[i].first&&i<=n) {
    //    if(i == b) useme = true;
    //    ans++, i++;
    //    m -= x[i].first;
    //}
    if(m >= x[b].first&&!useme) ans++;
    return ans;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld", &n,&m);
    for(int i=1; i<=n; i++)
    {
        scanf("%lld %lld", &x[i].first, &x[i].second);
    }
    sort(x+1,x+n+1);
    ll b = 1;
    x[n+1].first = 17430817590111;
    x[n+1].second = 1590327419022938;
    for(int i=1;i<=n;i++) {
        if(x[b].first + x[b].second > x[i].first + x[i].second)
        {
            // It's nothing to do with x[b]<x[i] because there is no such thing.
            b = i;
        }
    }
    ll s = x[b].first + x[b].second;
    ll ans = 0;
    ll i = 0;
    for(i=1;i<=n;i++) {
        if(i==b) continue;
        if(m<x[i].first) break;
        if(x[i].first*2>=s) break;
        ans++;
        m-=x[i].first;
    }
    ll as = m/s;
    ans += as*2;
    m -= as*s;
    ll ans2 = Get_Answer2(ans,b,s,i,m);
    bool useme = false;
    if(m >= x[b].first&&b<i) ans++, useme = true, m -= x[b].first;
    while(m >= x[i].first&&i<=n) {
        if(i == b && useme) continue;
        if(i == b) useme = true;
        ans++, i++;
        m -= x[i].first;
    }
    if(m >= x[b].first&&!useme) ans++;
    printf("%lld",max(ans,ans2));
    return 0;
}
