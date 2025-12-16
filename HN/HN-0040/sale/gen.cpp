#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("sale.in", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c = 0, t = 100;
    cout << c << ' ' << t << '\n';
    while (t--)
    {
        int n = 4, m = 3;
        cout << n << ' ' << m << '\n';
        mt19937 mt(random_device{}());
        uniform_int_distribution<int> d(1, 10);
        for (int i = 1; i <= n; i++)
            cout << d(mt) << ' ';
        cout << '\n';
    }
    return 0;
}