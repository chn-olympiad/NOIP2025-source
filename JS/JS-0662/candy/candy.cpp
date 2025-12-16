#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
    int x = 0,flag = 0;
    char c = getchar();
    while (!isdigit(c)) flag |= (c == '-'),c = getchar();
    while (isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48),c = getchar();
    return flag ? -x : x;
}
const int N = 1e5 + 5;
const int inf = 1e12;
int n,m,ans;
struct Node {int x,y;} a[N];
vector <int> val;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read(), m = read();
    int mn = inf;
    for (int i = 1;i <= n;i++)
    {
        a[i] = {read(), read()};
        mn = min(mn,a[i].x + a[i].y);
    }
    sort(a + 1,a + n + 1,[&](Node u,Node v){return u.x < v.x;});
    int pos = n & 1 ? n : n + 1;
    for (int i = 1;i + 1 <= n;i += 2)
    {
        if (a[i + 1].x + a[i].x < mn && a[i + 1].x + a[i].x <= m)
        {
            ans += 2;
            m -= a[i + 1].x + a[i].x;
            val.push_back(a[i].y);
            val.push_back(a[i + 1].y);
        }
        else
        {
            pos = i;
            break;
        }
    }
    ans += m / mn * 2;
    m %= mn;
    for (int i = pos;i <= n;i++) val.push_back(a[i].x);
    sort(val.begin(),val.end());
    for (int i = 0,sum = 0;i < n;i++)
    {
        sum += val[i];
        if (sum > m) break;
        ans++;
    }
    printf("%lld\n",ans);
    return 0;
}
