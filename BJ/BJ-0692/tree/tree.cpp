#include <bits/stdc++.h>
using namespace std;
int n;
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T;
    cin >> T;
    while (T--)
    {
        int n, m;
        cin >> n >> m;
        if (n == 1) cout << 1 << "\n";
        else cout << n + 1 << "\n";
    }
    return 0;
}
