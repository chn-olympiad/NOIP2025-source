#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 1e5+5;

struct Candy
{
    ll w;
    int id;
    bool operator<(const Candy &_) const
    {
        return w < _.w;
    }
}canx[MAXN], cany[MAXN], cans[MAXN];

ll n, m;
ll ans;
ll cnt;
ll x[MAXN], y[MAXN];

inline ll cur()
{
    if(cnt == 0) return 0;
    if(cnt & 1) return y[cans[1].id];
    else return x[cans[1].id];
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(ll i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &x[i], &y[i]);
        canx[i] = Candy{x[i], (int)i};
        cany[i] = Candy{y[i], (int)i};
        cans[i] = Candy{x[i]+y[i], (int)i};
    }
    sort(canx + 1, canx + n + 1);
    sort(cany + 1, cany + n + 1);
    sort(cans + 1, cans + n + 1);
    if(cans[1].w <= m)
    {
        ans += 2LL*(m/cans[1].w);
        m %= cans[1].w;
    }
    cnt = ans;
    for(int i = 1; i <= n; i++)
    {
        if(m >= canx[i].w)
        {
            m -= canx[i].w;
            ans++;
        }
        else
        {
            if(canx[i].w < cur() && m + cur() > canx[i].w)
            {
                m += cur();
                ans--;
                m -= canx[i].w;
                ans++;
                cnt -= 1;
            }
        }
    }
    printf("%lld\n", ans);


    return 0;
}