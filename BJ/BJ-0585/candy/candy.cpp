#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int MAXN = 100002;

struct Node
{
    ll x,y;
    bool operator< (const Node &t) const
    {
        return x < t.x;
    }
};

ll m;
int n;
ll ans;
Node a[MAXN];

ll minV = 0x3f3f3f3f3f3f3f3fll;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i].x >> a[i].y;
        minV = min(minV,a[i].x + a[i].y);
    }

    sort(a + 1,a + n + 1);
    ans = 2 * (m / minV);
    ll sum = 0;
    for(int i = 1;i <= n;i++)
    {
        sum += a[i].x;
        ans = max(ans,i + 2 * ((m - sum) / minV));
    }

    cout << ans << '\n';
    return 0;
}
