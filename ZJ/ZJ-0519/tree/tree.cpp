#include <bits/stdc++.h>
using namespace std;

int T, n, m;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
    cin >> T;
    while (T --)
    {
        cin >> n >> m;
        for (int i=2; i<=n; ++i) cin >> m;
        cout << (n-1) * n / 2 << endl;
    }
    return 0;
}