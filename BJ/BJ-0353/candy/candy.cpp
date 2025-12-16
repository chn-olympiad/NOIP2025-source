#include <bits/stdc++.h>
using namespace std;
#define For(i, x, y) for (int i = x; i <= y; i++)
#define Rof(i, x, y) for (int i = x; i >= y; i--)
typedef long long ll;
typedef pair<int, int> pii;
const int N = 1e5 + 5;
int n;
struct node
{
    int x, y;
    bool operator<(const node t) const
    {
        return x < t.x;
    }
} a[N];
ll m;

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int mn = INT_MAX;
    For (i, 1, n)
        scanf("%d%d", &a[i].x, &a[i].y), mn = min(mn, a[i].x + a[i].y);
    sort(a + 1, a + n + 1);
    ll sum = 0;
    ll ans = (m - sum) / mn * 2;
    For (i, 1, n)
    {
        sum += a[i].x;
        ans = max(ans, i + (m - sum) / mn * 2);
    }
    cout << ans << endl;
    return 0;
}