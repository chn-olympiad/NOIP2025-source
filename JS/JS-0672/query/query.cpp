#include <iostream>
#define ll long long
using namespace std;
const int N = 50005;
int n, q;
ll a[N], l, r;
ll ans;
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> q;
    for (int Q = 1; Q <= q; Q++)
    {
        cin >> l >> r;
        ans ^= l * a[l];
        cout << ans << '\n';
    }
    return 0;
}
