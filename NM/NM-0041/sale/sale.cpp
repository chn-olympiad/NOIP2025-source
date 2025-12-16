#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    // ios::sync_with_stdio(0);
    // cin.tie(0);
    // cout.tie(0);

    ll c = 0, t = 0;
    // cin >> c >> t;
    scanf("%lld%lld", &c, &t);

    for (ll _ = 1; _ <= t; _++)
    {
        ll n = 0, m = 0;
        // cin >> n >> m;
        scanf("%lld%lld", &n, &m);

        vector<ll> source(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> source[i];
        }

        cout << pow(2, n) - pow(n / 2.0, 2);
    }

    return 0;
}