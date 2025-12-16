#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("candy.in", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    uniform_int_distribution<int> d2(1, 10), d3(10, 30);
    mt19937 mt(random_device{}());
    int n = d2(mt), m = d3(mt);
    cout << n << ' ' << m << '\n';
    uniform_int_distribution<int> d(1, m);
    for (int i = 1; i <= n; i++)
        cout << d(mt) << ' ' << d(mt) << '\n';
    return 0;
}