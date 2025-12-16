#include <bits/stdc++.h>
using namespace std;
#define db double
#define int long long
const int N = 5e3 + 5;
const int mod = 998244353;
int n, m, ans, a[N];
struct node
{
    int cost1, cost2;
    db val;
}box[N];
//part1
bool check2()
{
    for(int i = 2; i <= n; i++)
    {
        if(a[i] != a[i - 1])
            return 0;
    }
    return 1;
}
int qpow(int a, int b)
{
    int ans = 1;
    while(b)
    {
        if(b & 1)   ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
//part2
bool cmp(node x, node y)
{
    if(x.val != y.val)
        return x.val > y.val;
    return x.cost1 > y.cost1;
}
bool cmp2(node x, node y)
{
    return x.cost1 > y.cost1;
}
bool check()
{
    for(int i = 1; i <= n; i++)
    {
        box[i].cost1 = a[i];
        box[i].val = 1.0 * box[i].cost1 / box[i].cost2;
    }
    sort(box + 1, box + n + 1, cmp);
    int sum = 0, res = m;
    for(int i = 1; i <= n; i++)
    {
        if(res >= box[i].cost2)
        {
            sum += box[i].cost1;
            res -= box[i].cost2;
        }
    }
    sort(box + 1, box + n + 1, cmp2);
    int sum2 = 0;
    res = m;
    for(int i = 1; i <= n; i++)
    {
        if(res >= box[i].cost2)
        {
            sum2 += box[i].cost1;
            res -= box[i].cost2;
        }
    }
    return sum >= sum2;
}
void dfs(int d)
{
    if(d > n)
    {
        if(check()) ans++;
        return ;
    }
    //
    box[d].cost2 = 1;
    dfs(d + 1);
    //
    box[d].cost2 = 2;
    dfs(d + 1);
}
//mainpart
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        if(check2())
        {
            cout << qpow(2, n) <<endl;
            continue;
        }
        if(n <= 10)
        {
            ans = 0;
            dfs(1);
            cout << ans <<endl;
        }
    }
    return 0;
}
