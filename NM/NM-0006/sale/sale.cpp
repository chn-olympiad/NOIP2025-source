#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define f(x, y, z) for(ll x = (y); x <= (z); x++)
const ll INF = 0x3f3f3f3f3f3f3f3f, N = 5e3 + 10, M = 1e4 + 10, P = 998244353;

namespace sub1
{
    ll n, m;
    ll a[N];
    ll ans = 0;
    ll mk(ll x)
    {
        return 1ll << (x - 1);
    }
    pair<pair<long double, ll>, ll> b[N];
    void sov()
    {
        ans = 0;
        cin>>n>>m;
        f(i, 1 ,n) cin>>a[i];
        // cerr<<n<<" "<<m<<endl;
        f(s, 0, mk(n + 1) - 1)
        {
            // cerr<<s<<endl;
            f(i, 1, n) b[i] = {{a[i] / ((bool)(s & mk(i)) + (long double)1), a[i]}, i};
            sort(b + 1, b + n + 1);
            reverse(b + 1, b + n + 1);
            //f(i, 1, n)  cerr<<b[i].first.first<<" "<<b[i].first.second<<" "<<b[i].second<<endl;
            ll e2 = -INF;
            pair<ll, ll> c1={INF, INF};
            ll m = sub1::m;
            f(i, 1, n)
            {
                // auto [_, x] = b[i];
                ll x = b[i].second;
                ll w = 1 + (bool) (s & mk(x));
                if(m >= w)
                {
                    m -= w;
                    if(w == 1)
                    {
                        swap(c1.first, c1.second);
                        c1.second = a[x];
                    }
                }
                else if(w == 2)
                {
                    e2 = max(e2, a[x]);
                }
            }
            // cerr<<e2<<", "<<c1.first<<", "<<c1.second<<endl;
            if(m) 
            {
                swap(c1.first, c1.second);
                c1.second = 0;
            }
            if(e2 <= c1.first + c1.second) ans++;
        }
        cout<<ans<<endl;
    }
}
namespace ln001
{
    signed main()
    {
        ll c, t;
        cin>>c>>t;
        // cerr<<t<<endl;
        if(c <= 5) while(t--) sub1::sov();
        return 0;
    }
}
signed main()
{
    freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    ln001::main();
    return 0;
}
// g++ -std=c++14 -Wall -W -fsanitize=address,undefined -D_GLIBCXX_DEBUG
/*
先 sort
重点在 w 取值
m 是不能都选且是 2
n^2
背包上 DP?

一种合法情况是 w 不上升

但是 w 可以在中间折，或者上升

？

哦对的

刻画合法非法

对于每个落选元素，不能存在一个已选元素的集合满足空间不小，但权值不如

也就是对于1， 2分别要选一个后缀

对于最大的落选 2，最小的两个被选一和要大

对于最大的落选 1，要小于最小的被选 2

这是合法的要求

选的时候性价比从大往小，所以条件一自然成立（也要限制一下），但是注意是强制选

对于限制三，如果w = 1都落选了，其后面的2肯定也选不上，条件三也不用考虑。

唯一要关注的就是限制二，

忘了关注剩余空间了

条件一不变

条件三呢？也不用管

条件二还有个步骤是把最后的剩余空间<2转成一个物品，如果最终1的个数不足，就不用判了

直接记录n，m和最大落选2，然后

哦，这还有个性质

对于非法情况，对于最大的落选2，首先他俩的权值一定都不如我

那就假设都是我 - 1，在排序的时候，一定都在我前面，

例子举错了，但一定有一个是不超过 n / 2 的，所以只需要顺便记录上一个一就行

斯，我怎么保证是按性价比排序？

可能是要直接在合法情况上跑

O2

现在站在 2 上，他需要找到原序列上x/2后面的最大1和前面的最小1，如果这两者可以被我代替，那在扫到前者时我w不能是2或我被选了或剩余体积不能是1


*/