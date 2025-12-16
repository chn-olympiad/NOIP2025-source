#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;

int n, a[N], b[N], v, ans, minn = 1e18;

void insert()
{
    cin >> n >> v;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        minn = min(minn, a[i] + b[i]);
    }
}

void work()
{
    insert();
    sort(a + 1, a + n + 1);
    int sum = 0;
    ans = v / minn;
    for(int i = 0; i <= n; i++)
    {
        sum += a[i];
        if(sum > v)
            break;
        int x = (v - sum) / minn;
        ans = max(ans, x * 2 + i);
    }
    cout << ans << '\n';
}

signed main()
{
    freopen("candy.out", "w", stdout);
    freopen("candy.in", "r", stdin);
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    work();
}