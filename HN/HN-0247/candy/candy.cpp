#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    int minn = 1000000005;
    for(int i = 1; i <= n; i++)
    {
        int x, y;
        cin >> x >> y;
        minn = min(minn, x);
    }
    cout << m / minn;
    return 0;
}