#include<bits/stdc++.h>
#define ll long long
#define pair<int, int> pii

ll a[100005], b[100005], minn = 2e18;
int n, m;

using namespace std;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
        cin >> a[i] >> b[i], minn = min(minn, a[i] + b[i]);
    sort(a + 1, a + n + 1);
    ll pre = 0, ans = 0;
    ans = m / minn * 2;
    for(int i = 1; i <= n; i++)
    {
        pre += a[i];
        if(pre <= m)
            ans = max(ans, i + (m - pre) / minn * 2);
    }
    cout << ans << endl;
    return 0;
}
