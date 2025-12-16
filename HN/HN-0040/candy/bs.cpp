#include <bits/stdc++.h>
using namespace std;
int flag[25], n, m, a[25][2], ans;
void dfs(int x, int y)
{
    if (x < 0)
    {
        ans = max(ans, y - 1);
        return;
    }
    for (int i = 1; i <= n; i++)
    {
        int tmp = a[i][flag[i]];
        flag[i] ^= 1;
        dfs(x - tmp, y + 1);
        flag[i] ^= 1;
    }
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.ans", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i][0] >> a[i][1];
    dfs(m, 0);
    cout << ans;
    return 0;
}