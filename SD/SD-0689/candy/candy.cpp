#include<bits/stdc++.h>
#define int long long

const int N = 2e5+10;

struct node
{
    int x,y,s;
}a[N];

bool vis[N];

void solve()
{
    int n,m; std::cin >> n >> m;
    int ans = 0;

    int mn = 1e18;
    for(int i = 1;i <= n;i++)
    {
        std::cin >> a[i].x >> a[i].y;
        a[i].s = a[i].x + a[i].y;
        mn = std::min(mn,a[i].s);
    }

    std::sort(a+1,a+1+n,[](node x,node y){
        return x.x < y.x;
    });

    for(int i = 1;i <= n;i+=2)
    {
        if(a[i].x + a[i+1].x < mn && m - a[i].x - a[i+1].x >= 0)
        {
            ans += 2;
            m -= a[i].x + a[i+1].x;
            vis[i] = vis[i+1] = 1;
        }
    }

    std::sort(a+1,a+1+n,[](node x,node y){
        return x.s < y.s;
    });

    int b = a[1].x;
    int cnt = (m/a[1].s);
    ans += cnt * 2;
    m -= cnt * a[1].s;

    std::sort(a+1,a+1+n,[](node x,node y){
        return x.x < y.x;
    });

    for(int i = 1;i <= n;i++)
    {
        if(m - a[i].x >= 0 && !vis[i])
        {
            ans++;
            m -= a[i].x;
        }
    }
    std::cout << ans  << '\n';
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    std::ios::sync_with_stdio(0),std::cin.tie(0),std::cout.tie(0);
    int T = 1;
    while(T--) solve();
    return 0;
}